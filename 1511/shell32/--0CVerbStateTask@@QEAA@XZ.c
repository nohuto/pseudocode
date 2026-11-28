/*
 * XREFs of ??0CVerbStateTask@@QEAA@XZ @ 0x18026DE2C
 * Callers:
 *     CVerbStateTask_CreateInstance @ 0x180277BD0 (CVerbStateTask_CreateInstance.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CVerbStateTask *__fastcall CVerbStateTask::CVerbStateTask(CVerbStateTask *this)
{
  __int64 v1; // rcx

  CRunnableTask::CRunnableTask((__int64)this, 2);
  *(_QWORD *)(v1 + 8) = &CVerbStateTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CVerbStateTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 16) = &CVerbStateTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &CVerbStateTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &CVerbStateTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(v1 + 72) = &CVerbStateTask::`vftable';
  *(_DWORD *)(v1 + 80) = 0;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)(v1 + 120) = 0LL;
  return (CVerbStateTask *)v1;
}
