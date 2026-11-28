/*
 * XREFs of ??_9IVirtualDesktopNotification@@$BDI@AA @ 0x180107540
 * Callers:
 *     ??$_ForwardVirtualDesktopNotification@PEAUIApplicationView@@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@Z0@Z @ 0x1802EAD40 (--$_ForwardVirtualDesktopNotification@PEAUIApplicationView@@@AllUpViewVirtualDesktopNotification.c)
 *     VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::ViewVirtualDesktopChanged @ 0x1802F2630 (VirtualDesktopNotificationForwarderHelper__anonymous_namespace_--VirtualDesktopNoti_ea_1802F2630.c)
 * Callees:
 *     <none>
 */

void __fastcall  IVirtualDesktopNotification::`vcall'{56,{flat}}(ISwitchItemController *this, ISwitchItem *a2)
{
  this->InvokeSwitchItem(this, a2);
}
