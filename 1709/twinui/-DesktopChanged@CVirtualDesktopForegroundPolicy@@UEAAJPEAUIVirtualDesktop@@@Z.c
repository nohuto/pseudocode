/*
 * XREFs of ?DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180446630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z @ 0x180446710 (-GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopForegroundPolicy::DesktopChanged(
        CVirtualDesktopForegroundPolicy *this,
        IVirtualDesktop *pCurrentDesktop)
{
  HRESULT NewForegroundViewForDesktopSwitch; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool fShouldMoveFocus; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spNewForegroundView; // [rsp+58h] [rbp+20h] BYREF

  spNewForegroundView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewForegroundView);
  NewForegroundViewForDesktopSwitch = CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch(
                                        this,
                                        pCurrentDesktop,
                                        &spNewForegroundView.ptr_,
                                        &fShouldMoveFocus);
  v5 = NewForegroundViewForDesktopSwitch;
  if ( NewForegroundViewForDesktopSwitch >= 0 )
  {
    if ( !fShouldMoveFocus )
    {
      v5 = 0;
      goto LABEL_11;
    }
    if ( spNewForegroundView.ptr_ )
    {
      v6 = spNewForegroundView.ptr_->SetFocus(spNewForegroundView.ptr_);
      v5 = v6;
      if ( v6 >= 0 )
        goto LABEL_11;
      v7 = 49;
    }
    else
    {
      v6 = this->_spDefaultForegroundHandler.ptr_->SetDefaultForeground(this->_spDefaultForegroundHandler.ptr_);
      v5 = v6;
      if ( v6 >= 0 )
        goto LABEL_11;
      v7 = 53;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      v6);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2Bu,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
    NewForegroundViewForDesktopSwitch);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewForegroundView);
  return v5;
}
