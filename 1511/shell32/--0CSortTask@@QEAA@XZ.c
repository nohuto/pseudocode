/*
 * XREFs of ??0CSortTask@@QEAA@XZ @ 0x18048BE38
 * Callers:
 *     CSortTask_CreateInstance @ 0x18049185C (CSortTask_CreateInstance.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CSortTask *__fastcall CSortTask::CSortTask(CSortTask *this)
{
  CSortTask *v1; // rcx

  CRunnableTask::CRunnableTask((__int64)this, 2);
  *((_QWORD *)v1 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CSortTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)v1 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)v1 + 11) = 0LL;
  *((_QWORD *)v1 + 9) = 0LL;
  *((_QWORD *)v1 + 10) = 0LL;
  *((_QWORD *)v1 + 12) = 0LL;
  return v1;
}
