/*
 * XREFs of ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z @ 0x1804622F4
 * Callers:
 *     ?AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180461ED0 (-AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804627D0 (-QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE4A4 (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E1A94 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 */

__int64 __fastcall AppSwitchOperation::QueryAppToAppSwitch(
        AppSwitchOperation *this,
        IApplicationView *sourceView,
        APPLICATION_VIEW_SIZE_PREFERENCE sourcePref,
        IApplicationView *targetView,
        APPLICATION_VIEW_SIZE_PREFERENCE flags,
        FinalizeLayoutFlags *sourceView_0)
{
  HRESULT SwitchToApp; // ebx
  unsigned int v11; // edx
  IAppLayoutBuilder *ptr; // rcx
  IAppLayoutBuilder_vtbl *v14; // rax
  HRESULT v15; // edi
  unsigned int v16; // edx
  int v17; // eax
  IAppLayoutBuilder *v18; // rcx
  bool v19; // zf
  IAppLayoutBuilder_vtbl *v20; // rax
  LANGID ThreadUILanguage_0; // ax
  int v22; // eax
  IAppLayoutBuilder *v23; // rbx
  BOOL v24; // edi
  HRESULT v25; // eax
  IAppLayoutItem *v26; // rbx
  HRESULT v27; // eax
  Microsoft::WRL::ComPtr<IApplicationView> viewToReplace; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> itemToReplace; // [rsp+38h] [rbp-48h] BYREF
  unsigned int sourceViewIndex; // [rsp+40h] [rbp-40h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  *sourceView_0 = None;
  if ( !((unsigned int (__fastcall *)(IAppLayoutBuilder *))this->_spAppLayoutNew.ptr_->ContainsView)(this->_spAppLayoutNew.ptr_) )
  {
    SwitchToApp = AppSwitchOperation::QuerySwitchToApp(this, targetView, SAF2_NONE);
    if ( SwitchToApp < 0 )
    {
      v11 = 322;
      goto LABEL_5;
    }
    return 0LL;
  }
  if ( this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_BUFFER) )
  {
    SwitchToApp = AppSwitchOperation::QuerySwitchToApp(this, targetView, SAF2_NONE);
    if ( SwitchToApp < 0 )
    {
      v11 = 255;
LABEL_5:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        SwitchToApp);
      return (unsigned int)SwitchToApp;
    }
    return 0LL;
  }
  ptr = this->_spAppLayoutNew.ptr_;
  v14 = ptr->__vftable;
  if ( sourcePref == AVSP_USE_NONE )
  {
    v15 = v14->ReplaceView(ptr, sourceView, targetView);
    if ( v15 < 0 )
    {
      v16 = 262;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        v15);
      return (unsigned int)v15;
    }
  }
  else
  {
    v17 = ((__int64 (*)(void))v14->IsFullScreen)();
    v18 = this->_spAppLayoutNew.ptr_;
    v19 = v17 == 0;
    v20 = v18->__vftable;
    if ( v19 )
    {
      SwitchToApp = v20->FindViewItem(v18, sourceView, 0LL, &sourceViewIndex);
      if ( SwitchToApp < 0 )
      {
        v11 = 299;
        goto LABEL_5;
      }
      v23 = this->_spAppLayoutNew.ptr_;
      v24 = sourceViewIndex == 0;
      itemToReplace.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemToReplace);
      v25 = v23->GetItem(v23, v24, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&itemToReplace.ptr_);
      SwitchToApp = v25;
      if ( v25 >= 0 )
      {
        viewToReplace.ptr_ = 0LL;
        v26 = itemToReplace.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewToReplace);
        v26->GetView(v26, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&viewToReplace.ptr_);
        v27 = this->_spAppLayoutNew.ptr_->ReplaceView(this->_spAppLayoutNew.ptr_, viewToReplace.ptr_, targetView);
        SwitchToApp = v27;
        if ( v27 >= 0 )
        {
          CAppLayoutOperation::_AddAnimationData(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1>,
            viewToReplace.ptr_,
            ALAT_EVICT_GENERIC);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewToReplace);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemToReplace);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x137u,
          "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          v27);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewToReplace);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x131u,
          "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          v25);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemToReplace);
      return (unsigned int)SwitchToApp;
    }
    v20->GetLayoutEnv(v18, &layoutEnv);
    if ( ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(&layoutEnv) > 1 )
    {
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      v22 = IsBiDiLocale(ThreadUILanguage_0);
      SwitchToApp = this->_spAppLayoutNew.ptr_->AddView(
                      this->_spAppLayoutNew.ptr_,
                      targetView,
                      (APP_LAYOUT_INSERT_LOCATION)(v22 == 0),
                      0LL);
      if ( SwitchToApp < 0 )
      {
        v11 = 280;
        goto LABEL_5;
      }
      *sourceView_0 |= 2u;
      return 0LL;
    }
    v15 = this->_spAppLayoutNew.ptr_->ReplaceView(this->_spAppLayoutNew.ptr_, sourceView, targetView);
    if ( v15 < 0 )
    {
      v16 = 286;
      goto LABEL_10;
    }
  }
  CAppLayoutOperation::_AddAnimationData(
    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1>,
    sourceView,
    ALAT_EVICT_GENERIC);
  return 0LL;
}
