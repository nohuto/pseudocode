/*
 * XREFs of ?Register@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x1800350C0
 * Callers:
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Register @ 0x18014B400 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Register.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxy::Register(
        AllUpViewVirtualDesktopNotificationServiceProxy *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register((AllUpViewVirtualDesktopNotificationServiceProxy *)((char *)this + 16), a2, a3);
}
