/*
 * XREFs of _anonymous_namespace_::VirtualDesktopNotificationRegistration::_ForwardVirtualDesktopNotification_IVirtualDesktop_____ptr64_IVirtualDesktop_____ptr64_ @ 0x1804252E4
 * Callers:
 *     ?CurrentVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1804255C0 (-CurrentVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotific.c)
 *     ?VirtualDesktopDestroyBegin@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180425910 (-VirtualDesktopDestroyBegin@-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificat.c)
 *     ?VirtualDesktopDestroyFailed@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180425930 (-VirtualDesktopDestroyFailed@-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotifica.c)
 *     ?VirtualDesktopDestroyed@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180425950 (-VirtualDesktopDestroyed@-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::VirtualDesktopNotificationRegistration::_ForwardVirtualDesktopNotification_IVirtualDesktop_____ptr64_IVirtualDesktop_____ptr64_(
        __int64 a1,
        void (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
    a2(v4, a3, a4);
  return 0LL;
}
