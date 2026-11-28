/*
 * XREFs of ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x18000CF2C
 * Callers:
 *     ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z @ 0x18000CF00 (--_GCReadingPaneModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x18000CB8C (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CReadingPaneModuleInner::~CReadingPaneModuleInner(CReadingPaneModuleInner *this)
{
  char *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &CReadingPaneModuleInner::`vftable'{for `DirectUI::Element'};
  v2 = (char *)this + 272;
  *((_QWORD *)this + 24) = &CReadingPaneModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CReadingPaneModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CReadingPaneModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 28) = &CReadingPaneModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CReadingPaneModuleInner::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 30) = &CReadingPaneModuleInner::`vftable'{for `IBrowserActivationEvent'};
  v3 = *((_QWORD *)this + 34);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(this);
  CoTaskMemFree(*((LPVOID *)this + 40));
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v2);
  CElementWithSite::~CElementWithSite(this);
}
