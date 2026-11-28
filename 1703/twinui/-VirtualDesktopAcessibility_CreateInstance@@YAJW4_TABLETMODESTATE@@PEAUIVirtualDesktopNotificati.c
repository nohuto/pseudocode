/*
 * XREFs of ?VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x180076AEC
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$InterfaceList@UIVirtualDesktopAccessibility@@U?$InterfaceList@UIVirtualDesktopAccessibilityInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180076A80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@V-$Virtua.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAcessibility@@@WRL@Microsoft@@IEAAKXZ @ 0x180076BB8 (-InternalRelease@-$ComPtr@VVirtualDesktopAcessibility@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VVirtualDesktopAcessibility@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopNotificationServicePrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopAcessibility@@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopNotificationServicePrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18009E18C (--$MakeAndInitialize@VVirtualDesktopAcessibility@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDeskt.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopAcessibility_CreateInstance(
        _TABLETMODESTATE tabletModeState,
        IVirtualDesktopNotificationServicePrivate *notificationService,
        IVirtualDesktopCollection *desktopCollection,
        IVirtualDesktopManagerPrivate *desktopManager,
        IVirtualDesktopLock *lock,
        const _GUID *ppv,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopAccessibility,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopAccessibilityInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,0> *spThis)
{
  void **v7; // rdi
  HRESULT v8; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v10; // rcx
  bool *v11; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopAccessibility,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopAccessibilityInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,0> *v13; // rcx
  void *retaddr; // [rsp+58h] [rbp+18h]
  _TABLETMODESTATE arg1; // [rsp+60h] [rbp+20h] BYREF
  IVirtualDesktopNotificationServicePrivate *arg2; // [rsp+68h] [rbp+28h] BYREF
  IVirtualDesktopCollection *arg3; // [rsp+70h] [rbp+30h] BYREF
  IVirtualDesktopManagerPrivate *arg4; // [rsp+78h] [rbp+38h] BYREF

  arg4 = desktopManager;
  arg3 = desktopCollection;
  arg2 = notificationService;
  arg1 = tabletModeState;
  v7 = (void **)&spThis->VirtualDesktopNotificationBase<IVirtualDesktopNotification>::VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification> >::VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification>::IVirtualDesktopNotification::IUnknown::__vftable;
  spThis->VirtualDesktopNotificationBase<IVirtualDesktopNotification>::VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification> >::VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification>::IVirtualDesktopNotification::IUnknown::__vftable = 0LL;
  spThis = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopAcessibility>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopAcessibility> *)&spThis);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAcessibility,VirtualDesktopAcessibility,enum _TABLETMODESTATE &,IVirtualDesktopNotificationServicePrivate * &,IVirtualDesktopCollection * &,IVirtualDesktopManagerPrivate * &,IVirtualDesktopLock * &>(
         (VirtualDesktopAcessibility **)&spThis,
         &arg1,
         &arg2,
         &arg3,
         &arg4,
         &lock);
  CanCastTo = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Eu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
      v8);
  }
  else
  {
    *v7 = 0LL;
    if ( InlineIsEqualGUID(&GUID_06ca098c_9621_4172_8a11_a49c3c499839, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v13 = spThis;
      *v7 = spThis;
      v13->AddRef(v13);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopAccessibility,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopAccessibilityInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                    spThis,
                    v10,
                    v7,
                    v11);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x8Fu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
        CanCastTo);
  }
  Microsoft::WRL::ComPtr<VirtualDesktopAcessibility>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopAcessibility> *)&spThis);
  return (unsigned int)CanCastTo;
}
