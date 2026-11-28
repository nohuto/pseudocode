/*
 * XREFs of ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x18001EEF4
 * Callers:
 *     ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z @ 0x18001EEC0 (--_GCReadingPaneModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x18001EC4C (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CReadingPaneModuleInner::~CReadingPaneModuleInner(CReadingPaneModuleInner *this)
{
  char *v2; // r14
  __int64 v3; // rsi

  *(_QWORD *)this = &CReadingPaneModuleInner::`vftable'{for `DirectUI::Element'};
  v2 = (char *)this + 272;
  v3 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 24) = &CReadingPaneModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CReadingPaneModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CReadingPaneModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 28) = &CReadingPaneModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CReadingPaneModuleInner::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 30) = &CReadingPaneModuleInner::`vftable'{for `IBrowserActivationEvent'};
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(this);
  CoTaskMemFree(*((LPVOID *)this + 40));
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v2);
  CElementWithSite::~CElementWithSite(this);
}
