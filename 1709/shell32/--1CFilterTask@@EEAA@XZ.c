/*
 * XREFs of ??1CFilterTask@@EEAA@XZ @ 0x1803DA920
 * Callers:
 *     ??_GCFilterTask@@EEAAPEAXI@Z @ 0x1803DAA40 (--_GCFilterTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800E5C70 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 */

void __fastcall CFilterTask::~CFilterTask(CFilterTask *this)
{
  *(_QWORD *)this = &CFilterTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 10);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 11);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 17);
  CRunnableTask::~CRunnableTask(this);
}
