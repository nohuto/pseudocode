/*
 * XREFs of _anonymous_namespace_::VirtualDesktopNotificationRegistration::Register @ 0x18014B400
 * Callers:
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x18014B2BC (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 * Callees:
 *     ?Register@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x1800350C0 (-Register@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJPEAUIVirtualDesktopNotification@.c)
 *     ?Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x1800BD3E0 (-Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotificationService@@@Z @ 0x18014B4CC (--4-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::VirtualDesktopNotificationRegistration::Register(
        struct IUnknown *a1,
        CVirtualDesktopNotifications *this)
{
  unsigned int *v2; // r8
  __int64 (__fastcall *v5)(AllUpViewVirtualDesktopNotificationServiceProxy *, struct IUnknown *, unsigned int *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)&a1[3];
  v5 = *(__int64 (__fastcall **)(AllUpViewVirtualDesktopNotificationServiceProxy *, struct IUnknown *, unsigned int *))(*(_QWORD *)this + 24LL);
  if ( v5 == CVirtualDesktopNotifications::Register )
  {
    v6 = CVirtualDesktopNotifications::Register(this, a1, v2);
  }
  else if ( v5 == AllUpViewVirtualDesktopNotificationServiceProxy::Register )
  {
    v6 = AllUpViewVirtualDesktopNotificationServiceProxy::Register(this, a1, v2);
  }
  else
  {
    v6 = v5(this, a1, v2);
  }
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\VirtualDesktopEvents.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::operator=(&a1[4], this);
    return 0LL;
  }
}
