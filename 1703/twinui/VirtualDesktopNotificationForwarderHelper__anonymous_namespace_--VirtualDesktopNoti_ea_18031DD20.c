/*
 * XREFs of VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::ViewVirtualDesktopChanged @ 0x18031DD20
 * Callers:
 *     <none>
 * Callees:
 *     ??_9IVirtualDesktopNotification@@$BDI@AA @ 0x180132B50 (--_9IVirtualDesktopNotification@@$BDI@AA.c)
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::ViewVirtualDesktopChanged(
        IApplicationView *pView,
        ISwitchItem *a2)
{
  IApplicationView_vtbl *v2; // rcx

  v2 = pView[2].__vftable;
  if ( v2 )
     IVirtualDesktopNotification::`vcall'{56,{flat}}((ISwitchItemController *)v2, a2);
  return 0LL;
}
