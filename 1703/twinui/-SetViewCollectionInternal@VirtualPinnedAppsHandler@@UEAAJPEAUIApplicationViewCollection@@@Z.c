/*
 * XREFs of ?SetViewCollectionInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x1800376B0
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180078EF0 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037AD8 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037B00 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180037B28 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1800680C0 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x180077384 (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall VirtualPinnedAppsHandler::SetViewCollectionInternal(
        VirtualPinnedAppsHandler *this,
        ITabletModeViewManager *viewCollection)
{
  CVirtualDesktopManager **p_m_viewCollection; // rsi
  CVirtualDesktopManager *ptr; // rbx
  HRESULT (__fastcall *GetCurrentDesktopInternal)(CVirtualDesktopManager *, IVirtualDesktop **); // rax
  HRESULT CurrentDesktopInternal; // eax
  HRESULT v7; // eax
  void *v8; // rcx
  __int64 v9; // rax
  const wchar_t *v10; // rdx
  HRESULT v11; // eax
  _BOOL8 v12; // r8
  HRESULT v13; // eax
  void *v14; // rcx
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+20h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+28h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+30h] [rbp-68h] BYREF
  int v19; // [rsp+38h] [rbp-60h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+40h] [rbp-58h] BYREF
  CVirtualDesktopManager *v21; // [rsp+58h] [rbp-40h]
  ObjectArrayAdapter<IImmersiveMonitor> v22; // [rsp+60h] [rbp-38h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v23; // [rsp+70h] [rbp-28h] BYREF
  __int64 v24; // [rsp+88h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+0h]
  int pinnedByAppId; // [rsp+B0h] [rbp+18h] BYREF
  char v27; // [rsp+B8h] [rbp+20h] BYREF

  v24 = -2LL;
  try
  {
    p_m_viewCollection = (CVirtualDesktopManager **)&this->m_viewCollection;
    Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
      (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->m_viewCollection,
      viewCollection);
    currentDesktop.ptr_ = 0LL;
    ptr = (CVirtualDesktopManager *)this->m_desktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
    GetCurrentDesktopInternal = (HRESULT (__fastcall *)(CVirtualDesktopManager *, IVirtualDesktop **))ptr->GetCurrentDesktopInternal;
    if ( GetCurrentDesktopInternal == CVirtualDesktopManager::GetCurrentDesktopInternal )
      CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(ptr, &currentDesktop.ptr_);
    else
      CurrentDesktopInternal = GetCurrentDesktopInternal(ptr, &currentDesktop.ptr_);
    if ( CurrentDesktopInternal < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0xB0u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        CurrentDesktopInternal);
    }
    else
    {
      if ( !*p_m_viewCollection )
        goto LABEL_11;
      views.ptr_ = 0LL;
      ptr = *p_m_viewCollection;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      v7 = ptr->GetCount(ptr, (unsigned int *)&views);
      v8 = retaddr;
      if ( v7 >= 0 )
      {
        ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v22, views.ptr_);
        ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v22, &result);
        ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v22, &v23);
        while ( 1 )
        {
          if ( result.m_index == v23.m_index && result.m_adapter == v23.m_adapter )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v23.m_currentObject);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_currentObject);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v22.m_objectArray);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
LABEL_11:
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
            return 0LL;
          }
          ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
            (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
            (Microsoft::WRL::ComPtr<IVirtualDesktop> *)&view);
          p_m_viewCollection = (CVirtualDesktopManager **)this->m_pinnedAppIds._Mylast;
          for ( ptr = (CVirtualDesktopManager *)this->m_pinnedAppIds._Myfirst;
                ;
                ptr = (CVirtualDesktopManager *)((char *)ptr + 32) )
          {
            v21 = ptr;
            if ( ptr == (CVirtualDesktopManager *)p_m_viewCollection )
            {
              if ( this->m_visibilityPolicy.ptr_->IsViewPinned(this->m_visibilityPolicy.ptr_, view.ptr_, (bool *)&v27) )
              {
                if ( v27 )
                {
                  v13 = this->m_visibilityPolicy.ptr_->UnpinView(
                          this->m_visibilityPolicy.ptr_,
                          view.ptr_,
                          currentDesktop.ptr_);
                  v14 = retaddr;
                  if ( v13 < 0 )
                  {
                    v15 = 206;
                    goto LABEL_34;
                  }
                }
              }
              goto LABEL_15;
            }
LABEL_19:
            if ( *(_QWORD *)&ptr->gap8 < 8uLL )
              v10 = (const wchar_t *)ptr;
            else
              v10 = (const wchar_t *)ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ISuspendableVirtualDesktopManager,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ISuspendableVirtualDesktopManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ISuspendableVirtualDesktopManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,0,0>::Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IVirtualDesktopManagerPrivate::IVirtualDesktopManagerInternal::IUnknown::__vftable;
            v11 = view.ptr_->IsEqualByAppUserModelId(view.ptr_, v10, &v19);
            if ( v11 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0xC0u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                v11);
              continue;
            }
            if ( v19 )
              break;
          }
          if ( !this->m_visibilityPolicy.ptr_->IsViewPinned(
                  this->m_visibilityPolicy.ptr_,
                  view.ptr_,
                  (bool *)&pinnedByAppId)
            || !(_BYTE)pinnedByAppId )
          {
            LOBYTE(v12) = 1;
            v13 = this->m_visibilityPolicy.ptr_->PinViewToAllDesktops(this->m_visibilityPolicy.ptr_, view.ptr_, v12);
            v14 = retaddr;
            if ( v13 < 0 )
            {
              v15 = 198;
LABEL_34:
              wil::details::in1diag3::_Log_Hr(
                v14,
                v15,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                v13);
            }
          }
LABEL_15:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
          ++result.m_index;
          ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
        }
      }
    }
    wil::details::in1diag3::_Throw_Hr(
      v8,
      0xB8u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      v7);
    goto LABEL_19;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0xD6u,
                           "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp");
  }
  return v9;
}
