/*
 * XREFs of ??0CGCTask@@IEAA@XZ @ 0x18008B738
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18008E18C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CGCTask *__fastcall CGCTask::CGCTask(CGCTask *this)
{
  CGCTask *v1; // rcx

  CRunnableTask::CRunnableTask(this, 0LL);
  *((_QWORD *)v1 + 9) = 0LL;
  *((_QWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CGCTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)v1 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)v1 + 3) = &CComCatCacheTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  return v1;
}
