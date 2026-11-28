/*
 * XREFs of ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18003C5C4
 * Callers:
 *     ??_ECStatusBarModuleInner@@UEAAPEAXI@Z @ 0x18003C590 (--_ECStatusBarModuleInner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180010554 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x18003B008 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CStatusBarModuleInner::~CStatusBarModuleInner(CStatusBarModuleInner *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CStatusBarModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CStatusBarModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CStatusBarModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CStatusBarModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CStatusBarModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = &CStatusBarModuleInner::`vftable'{for `IServiceProvider'};
  CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
  if ( *((_QWORD *)this + 41) )
    DeleteHandle();
  v2 = *((_QWORD *)this + 37);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*((_QWORD *)this + 37));
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((_QWORD *)this + 36);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 34);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 32);
  if ( *((int *)this + 60) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrStatusBarDUI);
    *((_DWORD *)this + 60) = -2147024875;
  }
  CElementWithSite::~CElementWithSite(this);
}
