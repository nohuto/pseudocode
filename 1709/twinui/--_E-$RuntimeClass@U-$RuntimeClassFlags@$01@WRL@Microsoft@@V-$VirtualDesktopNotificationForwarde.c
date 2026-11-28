/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804449A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualDesktopNotifications@@QEAA@XZ @ 0x180444694 (--1CVirtualDesktopNotifications@@QEAA@XZ.c)
 */

CVirtualDesktopNotificationsDerived *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>>::`vector deleting destructor'(
        CVirtualDesktopNotificationsDerived *this,
        char a2)
{
  this->refcount_ = -1073741823;
  CVirtualDesktopNotifications::~CVirtualDesktopNotifications(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
