/*
 * XREFs of ??0CResultsTaskBase@@IEAA@XZ @ 0x18046DE0C
 * Callers:
 *     ??0CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x18046DE90 (--0CSearchHistorySuggestionsTask@@QEAA@XZ.c)
 *     ??0CLocalMetadataResultsTask@@QEAA@XZ @ 0x18046EC90 (--0CLocalMetadataResultsTask@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CResultsTaskBase *__fastcall CResultsTaskBase::CResultsTaskBase(CResultsTaskBase *this)
{
  CResultsTaskBase *result; // rax

  *((_QWORD *)this + 5) = 1LL;
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)this = &CResultsTaskBase::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  result = this;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  return result;
}
