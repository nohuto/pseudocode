/*
 * XREFs of ??1CFilterTask@@EEAA@XZ @ 0x18046721C
 * Callers:
 *     ??_GCFilterTask@@EEAAPEAXI@Z @ 0x1804673F0 (--_GCFilterTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 */

void __fastcall CFilterTask::~CFilterTask(CFilterTask *this)
{
  *(_QWORD *)this = &CFilterTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  SafeRelease<IViewSettings>((__int64 *)this + 14);
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 10);
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 11);
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 17);
  CRunnableTask::~CRunnableTask(this);
}
