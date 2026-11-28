/*
 * XREFs of ??0VirtualDesktopGestureWindow@@QEAA@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@AEBUtagRECT@@PEAUHMONITOR__@@@Z @ 0x18044CE14
 * Callers:
 *     ??$Make@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVirtualDesktopGestureWindow@@@12@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Z @ 0x18044CB20 (--$Make@VVirtualDesktopGestureWindow@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDe.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800977DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall VirtualDesktopGestureWindow::VirtualDesktopGestureWindow(
        VirtualDesktopGestureWindow *this,
        IVirtualDesktopManagerInternal *desktopManager,
        ISwitchThumbnailDeviceManager *thumbnailDeviceManager,
        IApplicationViewCollection *appViewCollection,
        IImmersiveSettingsCache *settingsCache,
        Geometry::CRect *monitorRect,
        HMONITOR__ *monitor)
{
  HRESULT v11; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  int filteredTaskbar; // [rsp+68h] [rbp+10h] BYREF

  this->CWRLImpWndProc<VirtualDesktopGestureWindow>::__vftable = (VirtualDesktopGestureWindow_vtbl *)ObjectWithClassName::`vftable';
  this->_hwnd = 0LL;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>);
  this->CWRLImpWndProc<VirtualDesktopGestureWindow>::__vftable = (VirtualDesktopGestureWindow_vtbl *)VirtualDesktopGestureWindow::`vftable'{for `CWRLImpWndProc<VirtualDesktopGestureWindow>'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IUnknown>::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>_vtbl *)VirtualDesktopGestureWindow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>'};
  this->m_desktopManager.ptr_ = desktopManager;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_desktopManager);
  this->m_thumbnailDeviceManager.ptr_ = thumbnailDeviceManager;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_thumbnailDeviceManager);
  this->m_appViewCollection.ptr_ = appViewCollection;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_appViewCollection);
  this->m_thumbnailFactory.ptr_ = 0LL;
  this->m_leftThumbnails._parray = 0LL;
  this->m_leftThumbnails._celem = 0LL;
  this->m_leftThumbnails._parrayT = 0LL;
  this->m_leftThumbnails._celemCapacity = 0LL;
  this->m_rightThumbnails._parray = 0LL;
  this->m_rightThumbnails._celem = 0LL;
  this->m_rightThumbnails._parrayT = 0LL;
  this->m_rightThumbnails._celemCapacity = 0LL;
  this->m_thumbnails._parray = 0LL;
  this->m_thumbnails._celem = 0LL;
  this->m_thumbnails._parrayT = 0LL;
  this->m_thumbnails._celemCapacity = 0LL;
  this->m_dcompRoot.ptr_ = 0LL;
  this->m_monitorRect = *monitorRect;
  this->m_monitor = monitor;
  *(_QWORD *)&this->m_xOffset = 0LL;
  *(_QWORD *)&this->m_rightOverpanBoundary = 0LL;
  this->m_currentVelocitySampleIndex = 0;
  this->m_currentVelocitySampleStartTime = GetTickCount64();
  v11 = settingsCache->GetBOOL(settingsCache, SI_VIRTUALDESKTOP_TASKBAR_FILTER, &filteredTaskbar);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x7Au,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      v11);
  this->m_globalTaskbar = filteredTaskbar == 0;
}
