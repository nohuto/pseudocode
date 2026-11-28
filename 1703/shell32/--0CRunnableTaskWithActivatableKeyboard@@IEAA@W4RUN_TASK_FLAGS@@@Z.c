/*
 * XREFs of ??0CRunnableTaskWithActivatableKeyboard@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1803D78F8
 * Callers:
 *     ??0CEnumTask@@QEAA@XZ @ 0x1803D7788 (--0CEnumTask@@QEAA@XZ.c)
 *     ??0CEnumThread@@QEAA@K@Z @ 0x1803D7858 (--0CEnumThread@@QEAA@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTaskWithActivatableKeyboard::CRunnableTaskWithActivatableKeyboard(__int64 a1)
{
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = &CRunnableTaskWithActivatableKeyboard::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *(_DWORD *)(a1 + 48) = 2;
  *(_QWORD *)(a1 + 72) = GetKeyboardLayout(0);
  return a1;
}
