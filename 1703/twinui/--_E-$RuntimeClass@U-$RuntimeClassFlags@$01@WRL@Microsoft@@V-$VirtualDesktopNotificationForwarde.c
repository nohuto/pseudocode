/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18047DF90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualDesktopNotifications@@QEAA@XZ @ 0x18047DC80 (--1CVirtualDesktopNotifications@@QEAA@XZ.c)
 */

CVirtualDesktopNotificationsDerived *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        CVirtualDesktopNotificationsDerived *this,
        char a2)
{
  this->refcount_ = -1073741823;
  CVirtualDesktopNotifications::~CVirtualDesktopNotifications(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
