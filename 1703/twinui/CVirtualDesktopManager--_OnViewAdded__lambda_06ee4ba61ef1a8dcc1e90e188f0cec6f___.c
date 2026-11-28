/*
 * XREFs of CVirtualDesktopManager::_OnViewAdded__lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f___ @ 0x180480408
 * Callers:
 *     ?OnPinnedViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180481500 (-OnPinnedViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180067EC8 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f_::operator() @ 0x1804806CC (_lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f_--operator().c)
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180483A94 (-_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::_OnViewAdded__lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f___(
        CVirtualDesktopManager *pView,
        IApplicationView *setVisibilityPolicy)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT updated; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> spRootOwner; // [rsp+48h] [rbp+10h] BYREF

  spRootOwner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spRootOwner);
  if ( setVisibilityPolicy->GetRootSwitchableOwner(setVisibilityPolicy, (IApplicationView **)&spRootOwner) < 0 )
  {
    v4 = lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f_::operator()();
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 470;
      goto LABEL_15;
    }
    updated = CVirtualDesktopManager::_UpdateViewVisibility(pView, setVisibilityPolicy, pView->_spCurrentDesktop.ptr_);
    v5 = updated;
    if ( updated >= 0 )
      goto LABEL_19;
    v8 = 471;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      updated);
    goto LABEL_19;
  }
  if ( (unsigned int)SHIsSameObject_4(
                       (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spRootOwner.ptr_,
                       (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)setVisibilityPolicy) )
  {
    v4 = lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f_::operator()();
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 457;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        v4);
      goto LABEL_19;
    }
    v4 = CVirtualDesktopManager::_UpdateViewVisibility(pView, setVisibilityPolicy, pView->_spCurrentDesktop.ptr_);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 458;
      goto LABEL_15;
    }
    updated = CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree(pView, setVisibilityPolicy);
    v5 = updated;
    if ( updated < 0 )
    {
      v8 = 459;
      goto LABEL_18;
    }
  }
  else
  {
    v4 = pView->_spVisibilityPolicy.ptr_->CopyVisibilityPolicy(
           pView->_spVisibilityPolicy.ptr_,
           setVisibilityPolicy,
           spRootOwner.ptr_);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 464;
      goto LABEL_15;
    }
    updated = CVirtualDesktopManager::_UpdateViewVisibility(pView, setVisibilityPolicy, pView->_spCurrentDesktop.ptr_);
    v5 = updated;
    if ( updated < 0 )
    {
      v8 = 465;
      goto LABEL_18;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spRootOwner);
  return v5;
}
