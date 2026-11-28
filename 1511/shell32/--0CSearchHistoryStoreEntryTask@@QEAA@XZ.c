/*
 * XREFs of ??0CSearchHistoryStoreEntryTask@@QEAA@XZ @ 0x1804E9510
 * Callers:
 *     ?CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z @ 0x1804E95EC (-CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CSearchHistoryStoreEntryTask *__fastcall CSearchHistoryStoreEntryTask::CSearchHistoryStoreEntryTask(
        CSearchHistoryStoreEntryTask *this)
{
  CSearchHistoryStoreEntryTask *v1; // rcx

  CRunnableTask::CRunnableTask((__int64)this, 0);
  *((_QWORD *)v1 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CSearchHistoryStoreEntryTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)v1 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)v1 + 9) = 0LL;
  *((_QWORD *)v1 + 10) = 0LL;
  *((_QWORD *)v1 + 11) = 0LL;
  *((_QWORD *)v1 + 12) = 0LL;
  *((_QWORD *)v1 + 13) = 0LL;
  return v1;
}
