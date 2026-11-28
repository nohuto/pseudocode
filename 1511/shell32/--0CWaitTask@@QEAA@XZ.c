/*
 * XREFs of ??0CWaitTask@@QEAA@XZ @ 0x18050B12C
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801008C0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CWaitTask *__fastcall CWaitTask::CWaitTask(CWaitTask *this)
{
  __int64 v1; // rcx

  CRunnableTask::CRunnableTask((__int64)this, 0);
  *(_DWORD *)(v1 + 584) = -1;
  *(_QWORD *)(v1 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CWaitTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  return (CWaitTask *)v1;
}
