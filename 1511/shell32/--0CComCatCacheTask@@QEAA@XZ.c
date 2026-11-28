/*
 * XREFs of ??0CComCatCacheTask@@QEAA@XZ @ 0x18003FA3C
 * Callers:
 *     SHWriteClassesOfCategories @ 0x18003F710 (SHWriteClassesOfCategories.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CComCatCacheTask *__fastcall CComCatCacheTask::CComCatCacheTask(CComCatCacheTask *this)
{
  __int64 v1; // rcx

  CRunnableTask::CRunnableTask(this, 0LL);
  *(_DWORD *)(v1 + 96) = 1;
  *(_QWORD *)(v1 + 8) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CComCatCacheTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 16) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &CComCatCacheTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  return (CComCatCacheTask *)v1;
}
