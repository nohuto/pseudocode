/*
 * XREFs of ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x18001A950
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x18001C7F0 (-DismissView@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     ?_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x180019460 (-_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ.c)
 *     ?_DestroyFrames@CAllUpViewHost@@AEAAXXZ @ 0x180019E1C (-_DestroyFrames@CAllUpViewHost@@AEAAXXZ.c)
 *     ?Unregister@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18001BD90 (-Unregister@-$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChang.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x18013B0E0 (-Destroy@CMultitaskingViewControllerBase@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C664 (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014B270 (-Unregister@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAllUpViewHost::v_DismissView(CAllUpViewHost *this)
{
  char *v1; // rdi
  CMultitaskingViewControllerBase *v3; // rcx
  void (*v4)(void); // rax
  __int64 v5; // rcx
  int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this + 240;
  v3 = (CMultitaskingViewControllerBase *)*((_QWORD *)this + 30);
  if ( v3 )
  {
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)CMultitaskingViewControllerBase::Destroy )
      CMultitaskingViewControllerBase::Destroy(v3);
    else
      v4();
    Microsoft::WRL::ComPtr<IMultitaskingViewController>::InternalRelease(v1);
  }
  CAllUpViewHost::_DestroyFrames(this);
  v5 = *((_QWORD *)this + 188);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 1504);
  }
  EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister((char *)this + 296);
  EventRegistrationHelpers::EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration>::Unregister((char *)this + 1520);
  v6 = CAllUpViewHost::_UnregisterForBackEvents(this);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x121,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v6,
      v7);
}
