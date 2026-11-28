/*
 * XREFs of ?ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z @ 0x18045F240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ @ 0x1804601B0 (-UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ.c)
 *     ?AppResizeView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18046B9F4 (-AppResizeView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18046DA48 (-TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletMod.c)
 *     ?ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY_EDGES@@@Z @ 0x1804AE1B8 (-ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY.c)
 */

__int64 __fastcall TabletModeViewManager::ShowAppResizeView(
        TabletModeViewManager *this,
        IApplicationView *view,
        MOVE_SIZE_TYPE moveSizeType,
        tagPOINT pt)
{
  CImmersiveShellComponent::ISC_SERVICE *parray; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IAppLayout *ptr; // rbx
  HRESULT v11; // eax
  unsigned __int64 celemCapacity; // rcx
  const _GUID *v13; // rcx
  HRESULT Instance; // eax
  unsigned int v15; // edi
  HRESULT v17; // eax
  unsigned int v18; // edx
  const _GUID *v19; // r8
  HRESULT v20; // eax
  IAppResizeView *v21; // rbx
  Microsoft::WRL::ComPtr<IAppResizeView> appResizeView; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> appLayout; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> item; // [rsp+40h] [rbp-29h] BYREF
  ADJACENT_DISPLAY_EDGES ade; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeInputCallback> inputCallback; // [rsp+50h] [rbp-19h] BYREF
  tagPOINT v27; // [rsp+58h] [rbp-11h] BYREF
  tagRECT itemRect; // [rsp+60h] [rbp-9h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v27 = pt;
  if ( view )
  {
    parray = this->_rgPublish._parray;
    appLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    v8 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, Microsoft::WRL::ComPtr<IAppLayout> *))(*(_QWORD *)&parray->guidService.Data1 + 56LL))(
           parray,
           &appLayout);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x117u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        v8);
LABEL_19:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
      return v9;
    }
    if ( appLayout.ptr_->IsFullScreen(appLayout.ptr_) )
    {
      v9 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x118u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        -2147019873);
      goto LABEL_19;
    }
    item.ptr_ = 0LL;
    ptr = appLayout.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
    v11 = ptr->FindViewItem(ptr, view, &item.ptr_, 0LL);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x11Cu,
        "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        v11);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
      goto LABEL_19;
    }
    item.ptr_->GetRect(item.ptr_, ALRT_LAYOUT, &itemRect);
    appLayout.ptr_->GetLayoutEnv(appLayout.ptr_, &layoutEnv);
    ImmersiveApplicationLayout::ComputeAdjacentDisplayEdges(&layoutEnv.rcWorkArea, &itemRect, &itemRect, &ade);
    if ( (moveSizeType != MST_MOUSE_SIZE_RIGHT || (ade & 1) == 0)
      && (moveSizeType != MST_MOUSE_SIZE_LEFT || (ade & 2) == 0) )
    {
      v9 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x12Bu,
        "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        -2147418113);
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
  }
  celemCapacity = this->_rgPublish._celemCapacity;
  if ( celemCapacity )
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)celemCapacity + 32LL))(celemCapacity, 0LL);
  appResizeView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appResizeView);
  Instance = AppResizeView_CreateInstance(v13, (void **)&appResizeView.ptr_);
  v15 = Instance;
  if ( Instance >= 0 )
  {
    inputCallback.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&inputCallback);
    v17 = appResizeView.ptr_->QueryInterface(
            appResizeView.ptr_,
            &GUID_bf49be29_71c8_427e_a671_fec22c61e5f1,
            (void **)&inputCallback);
    v15 = v17;
    if ( v17 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil> > >,1,0>);
      v17 = TabletModeInputHandler_CreateInstance(
              SWAVS_TITLEBAR,
              inputCallback.ptr_,
              v19,
              (void **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IEdgeUiTouchInvocation,IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil> > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::ITabletModeViewManagerInternal::ITabletModeViewManager::IUnknown::__vftable);
      v15 = v17;
      if ( v17 >= 0 )
      {
        IUnknown_SetSite(appResizeView.ptr_, (TabletModeViewManager *)((char *)this - 64));
        v20 = appResizeView.ptr_->Show(appResizeView.ptr_, &v27);
        v15 = v20;
        if ( v20 >= 0 )
        {
          v21 = appResizeView.ptr_;
          if ( (IAppResizeView *)this->_rgPublish._celemCapacity != appResizeView.ptr_ )
          {
            if ( appResizeView.ptr_ )
              appResizeView.ptr_->AddRef(appResizeView.ptr_);
            item.ptr_ = (IAppLayoutItem *)this->_rgPublish._celemCapacity;
            this->_rgPublish._celemCapacity = (unsigned __int64)v21;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
          }
          TabletModeViewManager::UpdateLayoutItemsSizeConstraints((TabletModeViewManager *)((char *)this - 64));
          v15 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x146u,
            "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
            v20);
          (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil> > >,1,0>_vtbl *))this->QueryInterface
           + 7))(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IEdgeUiTouchInvocation,IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil> > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::ITabletModeViewManagerInternal::ITabletModeViewManager::IUnknown::__vftable);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModeViewManagerInternal,ITabletModeViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::Nil> > >,1,0>);
          IUnknown_SetSite(appResizeView.ptr_, 0LL);
        }
        goto LABEL_32;
      }
      v18 = 315;
    }
    else
    {
      v18 = 314;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      v17);
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&inputCallback);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x138u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
    Instance);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appResizeView);
  return v15;
}
