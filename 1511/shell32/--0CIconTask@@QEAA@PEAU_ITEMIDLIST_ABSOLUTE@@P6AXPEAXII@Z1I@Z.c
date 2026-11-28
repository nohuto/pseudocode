/*
 * XREFs of ??0CIconTask@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@P6AXPEAXII@Z1I@Z @ 0x18055C29C
 * Callers:
 *     ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z @ 0x18055C3A8 (-AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEM.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CIconTask *__fastcall CIconTask::CIconTask(
        CIconTask *this,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        void (*a3)(void *, unsigned int, unsigned int),
        void *a4,
        unsigned int a5)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  CIconTask *result; // rax
  __int64 v8; // r9

  CRunnableTask::CRunnableTask((__int64)this, 0);
  *(_QWORD *)(v5 + 72) = v6;
  *(_QWORD *)(v5 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v5 = &CIconTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v5 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v5 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v5 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(v5 + 80) = CMenuSFToolbar::s_IconCallback;
  *(_DWORD *)(v5 + 96) = a5;
  result = (CIconTask *)v5;
  *(_QWORD *)(v5 + 88) = v8;
  return result;
}
