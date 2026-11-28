/*
 * XREFs of ??0CShellFolderSetEnumTask@@QEAA@XZ @ 0x18006A808
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18006AA68 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CShellFolderSetEnumTask *__fastcall CShellFolderSetEnumTask::CShellFolderSetEnumTask(CShellFolderSetEnumTask *this)
{
  CShellFolderSetEnumTask *v1; // rcx

  CRunnableTask::CRunnableTask(this, 2LL);
  *((_QWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)v1 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)v1 + 3) = &CComCatCacheTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)v1 + 17) = 0LL;
  *((_QWORD *)v1 + 10) = 0LL;
  *((_QWORD *)v1 + 11) = 0LL;
  *((_QWORD *)v1 + 14) = 0LL;
  *((_QWORD *)v1 + 15) = 0LL;
  *((_QWORD *)v1 + 16) = 0LL;
  return v1;
}
