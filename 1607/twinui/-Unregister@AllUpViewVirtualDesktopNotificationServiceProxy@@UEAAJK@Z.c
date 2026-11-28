/*
 * XREFs of ?Unregister@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJK@Z @ 0x1800350B0
 * Callers:
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister @ 0x18014B390 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Unregister.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxy::Unregister(
        AllUpViewVirtualDesktopNotificationServiceProxy *this,
        unsigned int a2)
{
  return CGITRegistrationList::Unregister((AllUpViewVirtualDesktopNotificationServiceProxy *)((char *)this + 16), a2);
}
