/*
 * XREFs of ?_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ @ 0x18013B13C
 * Callers:
 *     ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ @ 0x18013B058 (--1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ.c)
 * Callees:
 *     ?AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180016AA0 (-AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ @ 0x180017750 (-DismissView@-$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ.c)
 *     ?Get@?$CWeakReference@VCSnapAssistViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180017990 (-Get@-$CWeakReference@VCSnapAssistViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x18001A0D0 (-AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x18001C7F0 (-DismissView@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?Get@?$CWeakReference@VCAllUpViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001CB50 (-Get@-$CWeakReference@VCAllUpViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@U?$InterfaceList@UIAllUpViewHostInternal@@U?$InterfaceList@UIAnimatedDismissableHost@@U?$InterfaceList@UIInvocationAnimationHost@@U?$InterfaceList@UIDismissalAnimationHost@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIExternalDragHost@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180061780 (-Release@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@U-$Inte.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@U?$InterfaceList@UIInvocationAnimationHost@@U?$InterfaceList@UIAnimatedDismissableHost@@U?$InterfaceList@UIDismissalAnimationHost@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180061970 (-Release@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@U-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$CWeakReference@VCAltTabViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139F00 (-Get@-$CWeakReference@VCAltTabViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18013A2B8 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U?$InterfaceList@UIAltTabViewHostInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013A310 (-Release@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U-$Int.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18014E2A0 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewControllerBase::_CommitDismissView(CMultitaskingViewControllerBase *this)
{
  struct ISwitchItem *v2; // rdi
  char v3; // r14
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // rbx
  CSnapAssistViewHost *v7; // rcx
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64); // rax
  int v10; // eax
  void (__fastcall *v11)(CAllUpViewHost *, struct ISwitchItem *); // rax
  __int64 (__fastcall *v12)(__int64, GUID *, CSnapAssistViewHost **); // rax
  int v13; // eax
  void (*v14)(void); // rax
  CSnapAssistViewHost *v15; // rcx
  void (*v16)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  CSnapAssistViewHost *v18; // [rsp+50h] [rbp+30h] BYREF
  CSnapAssistViewHost *v19; // [rsp+58h] [rbp+38h] BYREF

  if ( !*((_BYTE *)this + 80) )
    return;
  v2 = (struct ISwitchItem *)*((_QWORD *)this + 11);
  v3 = *((_BYTE *)this + 80);
  v4 = *((_BYTE *)this + 81);
  if ( v2 )
    (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)v2 + 8LL))(v2);
  *((_WORD *)this + 40) = 0;
  v5 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v19 = 0LL;
  if ( v4 )
  {
    v8 = *((_QWORD *)this + 4);
    if ( v8 )
    {
      v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL);
      if ( v9 == WeakReference::CWeakReference<CSnapAssistViewHost>::Get )
      {
        v10 = WeakReference::CWeakReference<CSnapAssistViewHost>::Get(v8);
      }
      else if ( v9 == WeakReference::CWeakReference<CAllUpViewHost>::Get )
      {
        v10 = WeakReference::CWeakReference<CAllUpViewHost>::Get(v8);
      }
      else
      {
        v10 = ((__int64 (__fastcall *)(__int64, GUID *, CSnapAssistViewHost **))v9)(
                v8,
                &GUID_334ba746_d848_47e3_beb7_05c9254f34fc,
                &v19);
      }
      if ( v10 >= 0 )
      {
        v11 = *(void (__fastcall **)(CAllUpViewHost *, struct ISwitchItem *))(*(_QWORD *)v19 + 24LL);
        if ( v11 == CSnapAssistViewHost::AnimateDismissView )
        {
          CSnapAssistViewHost::AnimateDismissView(v19, v2);
        }
        else if ( v11 == CAllUpViewHost::AnimateDismissView )
        {
          CAllUpViewHost::AnimateDismissView(v19, v2);
        }
        else
        {
          v11(v19, v2);
        }
        goto LABEL_9;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x105,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  v18 = 0LL;
  if ( !v3 )
  {
LABEL_24:
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      v16 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
      if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v15,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      }
      else if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<ISnapAssistViewHost>,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<ISnapAssistViewHost>,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v15,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<ISnapAssistViewHost>,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      }
      else if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAllUpViewHost>,Microsoft::WRL::Details::InterfaceList<IAllUpViewHostInternal,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IExternalDragHost,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAllUpViewHost>,Microsoft::WRL::Details::InterfaceList<IAllUpViewHostInternal,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IExternalDragHost,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v15,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAllUpViewHost>,Microsoft::WRL::Details::InterfaceList<IAllUpViewHostInternal,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IExternalDragHost,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      }
      else
      {
        v16();
      }
    }
    goto LABEL_9;
  }
  v6 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease((__int64 *)&v18);
    v12 = *(__int64 (__fastcall **)(__int64, GUID *, CSnapAssistViewHost **))(*(_QWORD *)v6 + 24LL);
    if ( (char *)v12 == (char *)WeakReference::CWeakReference<CAltTabViewHost>::Get )
    {
      v13 = WeakReference::CWeakReference<CAltTabViewHost>::Get(v6, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9, &v18);
    }
    else if ( (char *)v12 == (char *)WeakReference::CWeakReference<CSnapAssistViewHost>::Get )
    {
      v13 = WeakReference::CWeakReference<CSnapAssistViewHost>::Get(v6);
    }
    else if ( (char *)v12 == (char *)WeakReference::CWeakReference<CAllUpViewHost>::Get )
    {
      v13 = WeakReference::CWeakReference<CAllUpViewHost>::Get(v6);
    }
    else
    {
      v13 = v12(v6, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9, &v18);
    }
    if ( v13 >= 0 )
    {
      v14 = *(void (**)(void))(*(_QWORD *)v18 + 40LL);
      if ( (char *)v14 == (char *)CMultitaskingViewHostBase<IAltTabViewHost>::DismissView )
      {
        CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(v18);
      }
      else if ( (char *)v14 == (char *)CMultitaskingViewHostBase<ISnapAssistViewHost>::DismissView )
      {
        CMultitaskingViewHostBase<ISnapAssistViewHost>::DismissView(v18);
      }
      else if ( (char *)v14 == (char *)CMultitaskingViewHostBase<IAllUpViewHost>::DismissView )
      {
        CMultitaskingViewHostBase<IAllUpViewHost>::DismissView(v18);
      }
      else
      {
        v14();
      }
    }
    goto LABEL_24;
  }
LABEL_9:
  v7 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(CSnapAssistViewHost *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v2 )
    (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)v2 + 16LL))(v2);
}
