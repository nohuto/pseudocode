/*
 * XREFs of ??_9IVirtualDesktopNotification@@$BDI@AA @ 0x180132B50
 * Callers:
 *     ??$_ForwardVirtualDesktopNotification@PEAUIApplicationView@@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@Z0@Z @ 0x180317F1C (--$_ForwardVirtualDesktopNotification@PEAUIApplicationView@@@AllUpViewVirtualDesktopNotification.c)
 *     VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::ViewVirtualDesktopChanged @ 0x18031DD20 (VirtualDesktopNotificationForwarderHelper__anonymous_namespace_--VirtualDesktopNoti_ea_18031DD20.c)
 * Callees:
 *     <none>
 */

void __fastcall  IVirtualDesktopNotification::`vcall'{56,{flat}}(ISwitchItemController *this, ISwitchItem *a2)
{
  this->InvokeSwitchItem(this, a2);
}
