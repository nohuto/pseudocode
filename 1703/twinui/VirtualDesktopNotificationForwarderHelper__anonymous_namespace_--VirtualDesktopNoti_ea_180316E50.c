/*
 * XREFs of VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::VirtualDesktopDestroyed @ 0x180316E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::VirtualDesktopDestroyed(
        IVirtualDesktop *pDesktopDestroyed,
        IVirtualDesktop *pDesktopFallback)
{
  return anonymous_namespace_::VirtualDesktopNotificationRegistration::_ForwardVirtualDesktopNotification_IVirtualDesktop_____ptr64_IVirtualDesktop_____ptr64_(
           (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *))pDesktopDestroyed,
           (IVirtualDesktop *) IVirtualDesktopNotificationServicePrivate::`vcall'{48,{flat}},
           pDesktopFallback);
}
