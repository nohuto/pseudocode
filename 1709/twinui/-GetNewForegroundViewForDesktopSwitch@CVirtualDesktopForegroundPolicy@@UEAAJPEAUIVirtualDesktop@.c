/*
 * XREFs of ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z @ 0x180446710
 * Callers:
 *     ?DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180446630 (-DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_998c84dc7073c2c4f3e0a98d56d63da4_::operator() @ 0x1800FC458 (_lambda_998c84dc7073c2c4f3e0a98d56d63da4_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch(
        CVirtualDesktopForegroundPolicy *this,
        IVirtualDesktop *pNewDesktop,
        IApplicationView **pViewForeground,
        bool *pfShouldMoveFocus)
{
  unsigned int v7; // edi
  unsigned int v8; // ebx
  IApplicationViewCollection *ptr; // rbx
  HRESULT v10; // eax
  HRESULT v11; // ebx
  IApplicationView *v12; // rdx
  IApplicationViewCollection *v14; // rbx
  HRESULT v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // esi
  IObjectArray *v18; // rbx
  HRESULT v19; // eax
  void *v20; // rcx
  unsigned int v21; // edx
  IApplicationView *v22; // rax
  Microsoft::WRL::ComPtr<IObjectArray> spViews; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spNewFocusViewPinned; // [rsp+38h] [rbp-40h] BYREF
  __int64 v25; // [rsp+40h] [rbp-38h]
  CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch::__l2::<lambda_998c84dc7073c2c4f3e0a98d56d63da4> processWindow; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+30h]
  unsigned int cViews; // [rsp+B0h] [rbp+38h] BYREF
  IVirtualDesktop *v29; // [rsp+B8h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+C0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spNewFocusView; // [rsp+C8h] [rbp+50h] BYREF

  v29 = pNewDesktop;
  v25 = -2LL;
  v7 = 0;
  *pViewForeground = 0LL;
  *pfShouldMoveFocus = 0;
  if ( this->_spViewCollection.ptr_ )
  {
    if ( !this->_spDefaultForegroundHandler.ptr_->IsCurrentForegroundDefault(this->_spDefaultForegroundHandler.ptr_) )
    {
      spView.ptr_ = 0LL;
      ptr = this->_spViewCollection.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      v10 = ptr->GetViewInFocus(ptr, &spView.ptr_);
      v11 = v10;
      if ( v10 == -2147023728 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        return v7;
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x4Cu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
          v10);
        v7 = v11;
        goto LABEL_8;
      }
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spView);
      v12 = spView.ptr_;
      *pViewForeground = spView.ptr_;
      if ( this->_spVisibilityPolicy.ptr_->IsVisible(this->_spVisibilityPolicy.ptr_, v12, v29) )
        goto LABEL_8;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
    }
    *pfShouldMoveFocus = 1;
    spViews.ptr_ = 0LL;
    v14 = this->_spViewCollection.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViews);
    v15 = v14->GetViews(v14, &spViews.ptr_);
    v8 = v15;
    if ( v15 < 0 )
    {
      v16 = 84;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
        v15);
LABEL_26:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViews);
      return v8;
    }
    v15 = spViews.ptr_->GetCount(spViews.ptr_, &cViews);
    v8 = v15;
    if ( v15 < 0 )
    {
      v16 = 87;
      goto LABEL_14;
    }
    spNewFocusViewPinned.ptr_ = 0LL;
    spNewFocusView.ptr_ = 0LL;
    processWindow.__this = this;
    processWindow.pNewDesktop = &v29;
    processWindow.spNewFocusViewPinned = &spNewFocusViewPinned;
    processWindow.spNewFocusView = &spNewFocusView;
    v17 = 0;
    if ( !cViews )
    {
LABEL_22:
      if ( spNewFocusView.ptr_ )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spNewFocusView);
        v22 = spNewFocusView.ptr_;
      }
      else
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spNewFocusViewPinned);
        v22 = spNewFocusViewPinned.ptr_;
      }
      *pViewForeground = v22;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewFocusView);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewFocusViewPinned);
      v8 = 0;
      goto LABEL_26;
    }
    while ( 1 )
    {
      spView.ptr_ = 0LL;
      v18 = spViews.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      v19 = v18->GetAt(v18, v17, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spView.ptr_);
      v20 = retaddr;
      if ( v19 < 0 )
        break;
      v19 = lambda_998c84dc7073c2c4f3e0a98d56d63da4_::operator()(
              (IApplicationView *)&processWindow,
              (IAppLayoutItem *)spView.ptr_);
      v20 = retaddr;
      if ( v19 < 0 )
      {
        v21 = 130;
        goto LABEL_20;
      }
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      if ( ++v17 >= cViews )
        goto LABEL_22;
    }
    v21 = 128;
LABEL_20:
    wil::details::in1diag3::_Log_Hr(
      v20,
      v21,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      v19);
    goto LABEL_21;
  }
  v8 = -2147417848;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x43u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
    -2147417848);
  return v8;
}
