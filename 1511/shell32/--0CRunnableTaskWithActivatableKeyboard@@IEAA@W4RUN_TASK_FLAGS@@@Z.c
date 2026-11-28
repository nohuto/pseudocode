/*
 * XREFs of ??0CRunnableTaskWithActivatableKeyboard@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18048BDD4
 * Callers:
 *     ??0CEnumTask@@QEAA@XZ @ 0x18048BC18 (--0CEnumTask@@QEAA@XZ.c)
 *     ??0CEnumThread@@QEAA@K@Z @ 0x18048BCBC (--0CEnumThread@@QEAA@K@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

_QWORD *__fastcall CRunnableTaskWithActivatableKeyboard::CRunnableTaskWithActivatableKeyboard(_QWORD *a1)
{
  CRunnableTask::CRunnableTask((__int64)a1, 2);
  *a1 = &CRunnableTaskWithActivatableKeyboard::`vftable'{for `IRunnableTask'};
  a1[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  a1[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  a1[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  a1[9] = GetKeyboardLayout(0);
  return a1;
}
