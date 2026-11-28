/*
 * XREFs of ?_EvictAppsOnMonitor@CFullScreenManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180282D24
 * Callers:
 *     ?DisplaySettingsChange@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180281660 (-DisplaySettingsChange@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037AD8 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037B00 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180037B28 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800FE238 (--1-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ @ 0x180189BC8 (--1Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z @ 0x1801A4998 (-GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationVie.c)
 */

__int64 __fastcall CFullScreenManager::_EvictAppsOnMonitor(CFullScreenManager *this, IImmersiveMonitor *pMonitor)
{
  int Service; // eax
  unsigned int v5; // ebx
  IShellPositionerManager *ptr; // rbx
  HRESULT v7; // eax
  int v8; // eax
  IImmersiveMonitor_vtbl *v9; // rax
  HMONITOR v10; // rax
  IImmersiveMonitorManager *v11; // rdi
  HMONITOR v12; // rbx
  IImmersiveMonitorManager *v13; // rbx
  IImmersiveApplication *v14; // rbx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spNewMonitor; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spViewArray; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerManager> spShellPositionerManager; // [rsp+48h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+50h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+58h] [rbp-21h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+60h] [rbp-19h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor> v23; // [rsp+78h] [rbp-1h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v24; // [rsp+88h] [rbp+Fh] BYREF
  tagRECT rcMonitor; // [rsp+A0h] [rbp+27h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  spShellPositionerManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellPositionerManager);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              (void **)&spShellPositionerManager.ptr_);
  v5 = Service;
  if ( Service >= 0 )
  {
    spViewArray.ptr_ = 0LL;
    ptr = spShellPositionerManager.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViewArray);
    v7 = ptr->GetViewsForPositioner(ptr, SPT_FULLSCREEN, pMonitor, &spViewArray.ptr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      spMonitorManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
      v8 = IUnknown_QueryService(
             this->_spunkSite.ptr_,
             (const GUID *const)&SID_IImmersiveMonitorService,
             &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             (void **)&spMonitorManager.ptr_);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v9 = pMonitor->__vftable;
        spNewMonitor.ptr_ = 0LL;
        if ( v9->GetDisplayRect(pMonitor, &rcMonitor) < 0
          || (v10 = MonitorFromRect(&rcMonitor, 2u),
              v11 = spMonitorManager.ptr_,
              v12 = v10,
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewMonitor),
              v11->GetFromHandle(v11, v12, &spNewMonitor.ptr_) < 0) )
        {
          v13 = spMonitorManager.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewMonitor);
          v13->QueryService(
            v13,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            (void **)&spNewMonitor.ptr_);
        }
        ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v23, spViewArray.ptr_);
        ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v23, &result);
        ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v23, &v24);
        while ( result.m_index != v24.m_index || result.m_adapter != v24.m_adapter )
        {
          ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
            (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
            (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spView);
          spApp.ptr_ = ApplicationViewHelpers::GetApplicationFromView(spView.ptr_);
          v14 = spApp.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spApp);
          v14->SetPositionerMonitor(v14, spNewMonitor.ptr_);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
          ++result.m_index;
          ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
        }
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&v24);
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&result);
        ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((ObjectArrayAdapter<IVirtualDesktop> *)&v23);
        v5 = 0;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewMonitor);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x181u,
          "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          v8);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x17Eu,
        "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        v7);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViewArray);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x17Bu,
      "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellPositionerManager);
  return v5;
}
