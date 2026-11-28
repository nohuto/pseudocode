/*
 * XREFs of ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180076010
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180068190 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057B10 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEnterpris.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800664B0 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1800680C0 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800BBA50 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x1800FC640 (-_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtual.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
  char v14; // al
  IVirtualDesktop *v15; // rcx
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
      goto LABEL_24;
    if ( pViewForeground == spActualForegroundView.ptr_ )
      goto LABEL_6;
    ppunkOut[0] = 0LL;
    spNewDesktop.ptr_ = 0LL;
    if ( _QueryIdentityIUnknown(pViewForeground, ppunkOut) < 0 )
      goto LABEL_24;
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
          0x9Cu,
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
                0xA2u,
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
                0xA3u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
                v22);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0xA0u,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
              DesktopForView);
          }
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spNewDesktop);
        }
      }
      v15 = spCurrentDesktop.ptr_;
      if ( spCurrentDesktop.ptr_ )
      {
        spCurrentDesktop.ptr_ = 0LL;
        Release = (void (*)(void))v15->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v15);
        else
          Release();
      }
    }
    else
    {
LABEL_24:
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
      0x8Du,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      -2147417848);
  }
  return v11;
}
