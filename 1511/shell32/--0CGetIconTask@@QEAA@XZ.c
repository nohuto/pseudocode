/*
 * XREFs of ??0CGetIconTask@@QEAA@XZ @ 0x180114D3C
 * Callers:
 *     ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z @ 0x180115244 (-CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAU.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CGetIconTask *__fastcall CGetIconTask::CGetIconTask(CGetIconTask *this)
{
  CGetIconTask *v1; // rcx

  CRunnableTask::CRunnableTask((__int64)this, 0);
  *((_QWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CGetIconTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)v1 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)v1 + 3) = &CComCatCacheTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)v1 + 9) = 0LL;
  *((_QWORD *)v1 + 12) = 0LL;
  *((_QWORD *)v1 + 13) = 0LL;
  return v1;
}
