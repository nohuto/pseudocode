/*
 * XREFs of ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180021350
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800357A0 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021AC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicView.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180034580 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180035630 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800D68EC (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x180446A28 (-_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtual.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopForegroundPolicy::ForegroundViewChanged(
        CVirtualDesktopForegroundPolicy *this,
        CVirtualDesktopManager *pDesktopManager,
        IVirtualDesktopSwitchAnimator *pDesktopSwitchAnimator,
        IApplicationView *pViewForeground)
{
  IApplicationView *ptr; // rbx
  HRESULT (__fastcall *GetCurrentDesktopInternal)(IVirtualDesktopManagerPrivate *, IVirtualDesktop **); // rax
  HRESULT CurrentDesktopInternal; // eax
  unsigned int v11; // ebx
  CVirtualDesktopVisibilityPolicy *v12; // rcx
  bool (__fastcall *IsVisible)(IVirtualDesktopVisibilityPolicy *, IApplicationView *, IVirtualDesktop *); // rax
  bool v14; // al
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *v15; // rcx
  void (*Release)(void); // rax
  IApplicationView *v17; // rcx
  int IdentityIUnknown; // ebx
  HRESULT DesktopForView; // eax
  HRESULT v21; // eax
  HRESULT v22; // eax
  Microsoft::WRL::ComPtr<IVirtualDesktop> spCurrentDesktop; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spActualForegroundView; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> spNewDesktop; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *ppunkOut[3]; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int uDirection; // [rsp+80h] [rbp+20h] BYREF

  ppunkOut[1] = (IUnknown *)-2LL;
  if ( this->_spViewCollection.ptr_ )
  {
    spActualForegroundView.ptr_ = 0LL;
    if ( this->_spViewCollection.ptr_->GetViewInFocus(
           this->_spViewCollection.ptr_,
           (IApplicationView **)&spActualForegroundView) < 0 )
      goto LABEL_6;
    ptr = spActualForegroundView.ptr_;
    if ( !pViewForeground || !spActualForegroundView.ptr_ )
      goto LABEL_19;
    if ( pViewForeground == spActualForegroundView.ptr_ )
      goto LABEL_6;
    ppunkOut[0] = 0LL;
    spNewDesktop.ptr_ = 0LL;
    if ( _QueryIdentityIUnknown(pViewForeground, ppunkOut) < 0 )
      goto LABEL_19;
    IdentityIUnknown = _QueryIdentityIUnknown(ptr, &spNewDesktop.ptr_);
    if ( IdentityIUnknown >= 0 )
      spNewDesktop.ptr_->Release(spNewDesktop.ptr_);
    ppunkOut[0]->Release(ppunkOut[0]);
    if ( IdentityIUnknown >= 0 && ppunkOut[0] == spNewDesktop.ptr_ )
    {
LABEL_6:
      spCurrentDesktop.ptr_ = 0LL;
      GetCurrentDesktopInternal = pDesktopManager->GetCurrentDesktopInternal;
      if ( (char *)GetCurrentDesktopInternal == (char *)CVirtualDesktopManager::GetCurrentDesktopInternal )
        CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(
                                   pDesktopManager,
                                   &spCurrentDesktop.ptr_);
      else
        CurrentDesktopInternal = GetCurrentDesktopInternal(pDesktopManager, &spCurrentDesktop.ptr_);
      v11 = CurrentDesktopInternal;
      if ( CurrentDesktopInternal < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xA1u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
          CurrentDesktopInternal);
      }
      else
      {
        v12 = (CVirtualDesktopVisibilityPolicy *)this->_spVisibilityPolicy.ptr_;
        IsVisible = v12->IsVisible;
        if ( (char *)IsVisible == (char *)CVirtualDesktopVisibilityPolicy::IsVisible )
          v14 = CVirtualDesktopVisibilityPolicy::IsVisible(v12, pViewForeground, spCurrentDesktop.ptr_);
        else
          v14 = IsVisible(v12, pViewForeground, spCurrentDesktop.ptr_);
        if ( v14 )
        {
          v11 = 0;
        }
        else
        {
          spNewDesktop.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spNewDesktop);
          DesktopForView = CVirtualDesktopForegroundPolicy::_FindDesktopForView(
                             this,
                             pViewForeground,
                             &spNewDesktop.ptr_);
          v11 = DesktopForView;
          if ( DesktopForView >= 0 )
          {
            uDirection = 3;
            v21 = pDesktopManager->DetermineRelativeDirectionInternal(
                    pDesktopManager,
                    spCurrentDesktop.ptr_,
                    spNewDesktop.ptr_,
                    &uDirection);
            if ( v21 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0xA7u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
                v21);
            v22 = pDesktopSwitchAnimator->SwitchDesktop(
                    pDesktopSwitchAnimator,
                    spNewDesktop.ptr_,
                    (VirtualDesktopSwitchDirection)(uDirection != 3));
            v11 = v22;
            if ( v22 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0xA8u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
                v22);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0xA5u,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
              DesktopForView);
          }
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spNewDesktop);
        }
      }
      v15 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *)spCurrentDesktop.ptr_;
      if ( spCurrentDesktop.ptr_ )
      {
        spCurrentDesktop.ptr_ = 0LL;
        Release = (void (*)(void))v15->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release(v15);
        else
          Release();
      }
    }
    else
    {
LABEL_19:
      v11 = 0;
    }
    v17 = spActualForegroundView.ptr_;
    if ( spActualForegroundView.ptr_ )
    {
      spActualForegroundView.ptr_ = 0LL;
      v17->Release(v17);
    }
  }
  else
  {
    v11 = -2147417848;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x92u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      -2147417848);
  }
  return v11;
}
