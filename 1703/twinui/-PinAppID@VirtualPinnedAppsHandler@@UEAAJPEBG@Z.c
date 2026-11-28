/*
 * XREFs of ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180486480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001C8B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x180037A40 (-IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037AD8 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037B00 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180037B28 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$V@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x1804860A0 (--$Start@$$V@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180486200 (--1VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtualDesktop@@@Z @ 0x180486E58 (-Stop@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtual.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180488CA4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall VirtualPinnedAppsHandler::PinAppID(VirtualPinnedAppsHandler *this, const wchar_t *appUserModelId)
{
  __int64 v4; // rdx
  bool v5; // r8
  _BOOL8 v6; // rdx
  const char *v7; // r9
  __int64 v8; // rax
  HRESULT v9; // eax
  IApplicationViewCollection *ptr; // rbx
  HRESULT v11; // eax
  IVirtualDesktopManagerPrivate *v12; // rbx
  _BOOL8 v13; // r8
  HRESULT v14; // eax
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+40h] [rbp-1E8h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+48h] [rbp-1E0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp-1D8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+58h] [rbp-1D0h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+60h] [rbp-1C8h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor> v21; // [rsp+78h] [rbp-1B0h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v22; // [rsp+88h] [rbp-1A0h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-188h]
  std::wstring _Val; // [rsp+A8h] [rbp-180h] BYREF
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity activity; // [rsp+D0h] [rbp-158h] BYREF
  void *retaddr; // [rsp+228h] [rbp+0h]

  v23 = -2LL;
  try
  {
    this->m_lock.ptr_->AcquireExclusive(this->m_lock.ptr_, &exclusiveLock);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Start<>(&activity, v4, v5);
    if ( !this->m_viewCollection.ptr_ )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147023728);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x48u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        -2147023728);
    }
    if ( this->m_desktopManager.ptr_->AreModificationsSuspendedInternal(this->m_desktopManager.ptr_) )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147019873);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x49u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        -2147019873);
    }
    if ( VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, appUserModelId) )
    {
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::~VirtualDesktopPinAppActivity(&activity);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
      v8 = 1LL;
    }
    else
    {
      LOBYTE(v6) = 1;
      v9 = this->m_registryHelpers.ptr_->WriteData(
             this->m_registryHelpers.ptr_,
             v6,
             L"PinnedApps",
             appUserModelId,
             4u,
             0LL,
             0LL);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x50u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v9);
      std::wstring::wstring(&_Val, appUserModelId);
      std::vector<std::wstring>::push_back(&this->m_pinnedAppIds, &_Val);
      std::wstring::_Tidy(&_Val, 1, 0LL);
      views.ptr_ = 0LL;
      ptr = this->m_viewCollection.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      v11 = ptr->GetViewsByAppUserModelId(ptr, appUserModelId, &views.ptr_);
      if ( v11 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x54u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v11);
      ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v21, views.ptr_);
      ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v21, &result);
      ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v21, &v22);
      while ( result.m_index != v22.m_index || result.m_adapter != v22.m_adapter )
      {
        ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
          (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
          (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
        LOBYTE(v13) = 1;
        v14 = this->m_visibilityPolicy.ptr_->PinViewToAllDesktops(this->m_visibilityPolicy.ptr_, view.ptr_, v13);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x57u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            v14);
        v15 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, view.ptr_);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x58u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            v15);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        ++result.m_index;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v22.m_currentObject);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v21.m_objectArray);
      currentDesktop.ptr_ = 0LL;
      v12 = this->m_desktopManager.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
      v12->GetCurrentDesktopInternal(v12, &currentDesktop.ptr_);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Stop(
        &activity,
        appUserModelId,
        currentDesktop.ptr_);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::~VirtualDesktopPinAppActivity(&activity);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
      v8 = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x60u,
                           "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                           v7);
  }
  return v8;
}
