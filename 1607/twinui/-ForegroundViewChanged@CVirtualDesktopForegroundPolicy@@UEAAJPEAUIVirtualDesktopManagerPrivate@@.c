/*
 * XREFs of ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x1801469A0
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800906E0 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180068B30 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEnterpris.c)
 *     ?GetViewInFocus@CApplicationViewManager@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x18008A9B0 (-GetViewInFocus@CApplicationViewManager@@UEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180146C90 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180147FE0 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x18054D1F8 (-_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtual.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopForegroundPolicy::ForegroundViewChanged(
        CVirtualDesktopForegroundPolicy *this,
        struct IVirtualDesktopManagerPrivate *a2,
        struct IVirtualDesktopSwitchAnimator *a3,
        struct IApplicationView *a4)
{
  CApplicationViewManager *v8; // rbx
  __int64 (__fastcall *v9)(CApplicationViewManager *, struct IApplicationView **); // rax
  int ViewInFocus; // eax
  struct IUnknown *v11; // rbx
  __int64 (__fastcall *v12)(CVirtualDesktopManager *__hidden, struct IVirtualDesktop **); // rax
  int CurrentDesktopInternal; // eax
  unsigned int v14; // ebx
  CVirtualDesktopVisibilityPolicy *v15; // rcx
  bool (*v16)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *); // rax
  char IsVisible; // al
  struct IVirtualDesktop *v18; // rcx
  void (*v19)(void); // rax
  struct IUnknown *v20; // rcx
  void (*Release)(void); // rax
  int v23; // ebx
  int DesktopForView; // eax
  __int64 v25; // rdx
  int v26; // eax
  struct IVirtualDesktop *v27; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v28; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v29; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v30[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v32; // [rsp+80h] [rbp+20h] BYREF

  v30[1] = (struct IUnknown *)-2LL;
  if ( !*((_QWORD *)this + 5) )
  {
    v14 = -2147417848;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)0x80010108LL);
    return v14;
  }
  v28 = 0LL;
  v8 = (CApplicationViewManager *)*((_QWORD *)this + 5);
  v9 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationView **))(*(_QWORD *)v8 + 72LL);
  if ( v9 == CApplicationViewManager::GetViewInFocus )
    ViewInFocus = CApplicationViewManager::GetViewInFocus(v8, (struct IApplicationView **)&v28);
  else
    ViewInFocus = v9(v8, (struct IApplicationView **)&v28);
  if ( ViewInFocus < 0 )
    goto LABEL_8;
  v11 = v28;
  if ( a4 && v28 )
  {
    if ( a4 == (struct IApplicationView *)v28 )
      goto LABEL_8;
    v30[0] = 0LL;
    v29 = 0LL;
    if ( (int)_QueryIdentityIUnknown((struct IUnknown *)a4, v30) >= 0 )
    {
      v23 = _QueryIdentityIUnknown(v11, &v29);
      if ( v23 >= 0 )
        ((void (__fastcall *)(struct IUnknown *))v29->Release)(v29);
      ((void (__fastcall *)(struct IUnknown *))v30[0]->Release)(v30[0]);
      if ( v23 >= 0 && v30[0] == v29 )
      {
LABEL_8:
        v27 = 0LL;
        v12 = *(__int64 (__fastcall **)(CVirtualDesktopManager *__hidden, struct IVirtualDesktop **))(*(_QWORD *)a2 + 216LL);
        if ( v12 == CVirtualDesktopManager::GetCurrentDesktopInternal )
          CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(a2, &v27);
        else
          CurrentDesktopInternal = v12(a2, &v27);
        v14 = CurrentDesktopInternal;
        if ( CurrentDesktopInternal < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9C,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
            (const char *)(unsigned int)CurrentDesktopInternal);
          goto LABEL_15;
        }
        v15 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 3);
        v16 = *(bool (**)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)v15 + 24LL);
        if ( v16 == CVirtualDesktopVisibilityPolicy::IsVisible )
          IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v15, a4, v27);
        else
          IsVisible = ((__int64 (__fastcall *)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))v16)(
                        v15,
                        a4,
                        v27);
        if ( IsVisible )
        {
          v14 = 0;
          goto LABEL_15;
        }
        v29 = 0LL;
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v29);
        DesktopForView = CVirtualDesktopForegroundPolicy::_FindDesktopForView(this, a4, (struct IVirtualDesktop **)&v29);
        v14 = DesktopForView;
        if ( DesktopForView >= 0 )
        {
          v32 = 3;
          v26 = (*(__int64 (__fastcall **)(struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktop *, struct IUnknown *, int *))(*(_QWORD *)a2 + 264LL))(
                  a2,
                  v27,
                  v29,
                  &v32);
          if ( v26 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA2,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
              (const char *)(unsigned int)v26);
          DesktopForView = (*(__int64 (__fastcall **)(struct IVirtualDesktopSwitchAnimator *, struct IUnknown *, bool))(*(_QWORD *)a3 + 24LL))(
                             a3,
                             v29,
                             v32 != 3);
          v14 = DesktopForView;
          if ( DesktopForView >= 0 )
            goto LABEL_42;
          v25 = 163LL;
        }
        else
        {
          v25 = 160LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
          (const char *)(unsigned int)DesktopForView);
LABEL_42:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v29);
LABEL_15:
        v18 = v27;
        if ( v27 )
        {
          v27 = 0LL;
          v19 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
          if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)v18,
              (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
          else
            v19();
        }
        goto LABEL_18;
      }
    }
  }
  v14 = 0;
LABEL_18:
  v20 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    Release = (void (*)(void))v20->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v20,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v20,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    }
    else
    {
      Release();
    }
  }
  return v14;
}
