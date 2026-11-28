/*
 * XREFs of ??0CSnapRTask@@IEAA@XZ @ 0x1804CECA4
 * Callers:
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x1804CFBF0 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CSnapRTask *__fastcall CSnapRTask::CSnapRTask(CSnapRTask *this)
{
  CSnapRTask *v1; // rcx

  CRunnableTask::CRunnableTask((__int64)this, 0);
  *((_QWORD *)v1 + 9) = 0LL;
  *((_QWORD *)v1 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CSnapRTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)v1 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  return v1;
}
