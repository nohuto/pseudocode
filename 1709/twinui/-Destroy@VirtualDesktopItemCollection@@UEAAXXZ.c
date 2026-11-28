/*
 * XREFs of ?Destroy@VirtualDesktopItemCollection@@UEAAXXZ @ 0x1800BC290
 * Callers:
 *     ??1MultitaskingData@@EEAA@XZ @ 0x1800BBC50 (--1MultitaskingData@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopItemCollection::Destroy(VirtualDesktopItemCollection *this)
{
  EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister(&this->_virtualDesktopNotificationListener);
}
