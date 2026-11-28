/*
 * XREFs of ??0CMNEnumTask@@QEAA@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x18055BA44
 * Callers:
 *     ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x18055BC88 (-AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CMNEnumTask *__fastcall CMNEnumTask::CMNEnumTask(CMNEnumTask *this, struct CMNLock *a2, struct MNITEM *a3)
{
  __int64 v3; // rcx
  _DWORD *v4; // r8
  __int64 v5; // r9

  CRunnableTask::CRunnableTask((__int64)this, 3);
  *(_QWORD *)(v3 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v3 = &CMNEnumTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v3 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v3 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v3 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(v3 + 80) = 0LL;
  *(_QWORD *)(v3 + 96) = 0LL;
  *(_DWORD *)(v3 + 104) = *v4;
  *(_DWORD *)(v3 + 108) = v4[1];
  *(_QWORD *)(v3 + 72) = v5;
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 104));
  return (CMNEnumTask *)v3;
}
