/*
 * XREFs of ?UnpinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180488480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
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
 *     ??$Start@$$V@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x180486100 (--$Start@$$V@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180486250 (--1VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtualDesktop@@@Z @ 0x1804874AC (-Stop@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtu.c)
 *     ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180488C14 (-erase@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall VirtualPinnedAppsHandler::UnpinAppID(VirtualPinnedAppsHandler *this, wchar_t *appUserModelId)
{
  __int64 v3; // rdx
  bool v4; // r8
  _BOOL8 v5; // rdx
  std::wstring *Mylast; // r14
  std::wstring *i; // rdi
  const wchar_t *v8; // rcx
  const char *v9; // r9
  __int64 v10; // rax
  HRESULT v11; // eax
  IApplicationViewCollection *ptr; // rbx
  HRESULT v13; // eax
  IVirtualDesktopManagerPrivate *v14; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+30h] [rbp-1E8h] BYREF
  wchar_t *v19; // [rsp+38h] [rbp-1E0h]
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+40h] [rbp-1D8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+48h] [rbp-1D0h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+50h] [rbp-1C8h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+58h] [rbp-1C0h] BYREF
  std::wstring *v24; // [rsp+70h] [rbp-1A8h]
  ObjectArrayAdapter<IImmersiveMonitor> v25; // [rsp+78h] [rbp-1A0h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v26; // [rsp+88h] [rbp-190h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-178h]
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity activity; // [rsp+B0h] [rbp-168h] BYREF
  void *retaddr; // [rsp+218h] [rbp+0h]

  v27 = -2LL;
  v19 = appUserModelId;
  try
  {
    this->m_lock.ptr_->AcquireExclusive(this->m_lock.ptr_, &exclusiveLock);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::Start<>(&activity, v3, v4);
    if ( !this->m_viewCollection.ptr_ )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147023728);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x66u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        -2147023728);
    }
    if ( this->m_desktopManager.ptr_->AreModificationsSuspendedInternal(this->m_desktopManager.ptr_) )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147019873);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x67u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        -2147019873);
    }
    Mylast = this->m_pinnedAppIds._Mylast;
    for ( i = this->m_pinnedAppIds._Myfirst; ; ++i )
    {
      v24 = i;
      if ( i == Mylast )
        break;
      v8 = i->_Myres < 8 ? (const wchar_t *)i : i->_Bx._Ptr;
      if ( CompareStringOrdinal(v8, -1, v19, -1, 1) == 2 )
        break;
    }
    if ( i == this->m_pinnedAppIds._Mylast )
    {
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::~VirtualDesktopUnpinAppActivity(&activity);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
      v10 = 1LL;
    }
    else
    {
      LOBYTE(v5) = 1;
      v11 = this->m_registryHelpers.ptr_->RemoveValue(this->m_registryHelpers.ptr_, v5, L"PinnedApps", v19);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x6Fu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v11);
      std::vector<std::wstring>::erase(
        &this->m_pinnedAppIds,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > *)&view,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > >)i);
      views.ptr_ = 0LL;
      ptr = this->m_viewCollection.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      v13 = ptr->GetViewsByAppUserModelId(ptr, v19, &views.ptr_);
      if ( v13 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x73u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v13);
      currentDesktop.ptr_ = 0LL;
      v14 = this->m_desktopManager.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
      v15 = v14->GetCurrentDesktopInternal(v14, &currentDesktop.ptr_);
      if ( v15 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x76u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v15);
      ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v25, views.ptr_);
      ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v25, &result);
      ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v25, &v26);
      while ( result.m_index != v26.m_index || result.m_adapter != v26.m_adapter )
      {
        ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
          (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
          (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
        v16 = this->m_visibilityPolicy.ptr_->UnpinView(this->m_visibilityPolicy.ptr_, view.ptr_, currentDesktop.ptr_);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x79u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            v16);
        v17 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, view.ptr_);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x7Au,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            v17);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        ++result.m_index;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v26.m_currentObject);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v25.m_objectArray);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::Stop(&activity, v19, currentDesktop.ptr_);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::~VirtualDesktopUnpinAppActivity(&activity);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
      v10 = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x7Fu,
                           "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                           v9);
  }
  return v10;
}
