/*
 * XREFs of ??0CLocalMetadataResultsTask@@QEAA@XZ @ 0x18046EC90
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18046EDB0 (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ??0CResultsTaskBase@@IEAA@XZ @ 0x18046DE0C (--0CResultsTaskBase@@IEAA@XZ.c)
 */

CLocalMetadataResultsTask *__fastcall CLocalMetadataResultsTask::CLocalMetadataResultsTask(
        CLocalMetadataResultsTask *this)
{
  CResultsTaskBase::CResultsTaskBase(this);
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)this = &CLocalMetadataResultsTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  memset_0((char *)this + 136, 0, 0x28uLL);
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  return this;
}
