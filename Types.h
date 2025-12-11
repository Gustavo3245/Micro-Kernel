    
typedef char(*procFunc)(void *parameters);

// driver Struct
typedef struct process{
    int deadline;
    int period;

    // O ponteiro para função que implementa uma interface de função.
    procFunc function;
} Process;

// kernel definitions for process status
enum codeReturn {
    PROCESS_SUCESS, PROCESS_FAIL, PROCESS_REPEAT
};
