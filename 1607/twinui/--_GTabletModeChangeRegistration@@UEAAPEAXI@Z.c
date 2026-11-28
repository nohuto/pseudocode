/*
 * XREFs of ??_GTabletModeChangeRegistration@@UEAAPEAXI@Z @ 0x18001BF10
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModeChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180134EE0 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModeChangeListener@@VNil@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??1?$EventRegistration@UITabletModeController@@UITabletModeChangeListener@@@EventRegistrationHelpers@@UEAA@XZ @ 0x18001C664 (--1-$EventRegistration@UITabletModeController@@UITabletModeChangeListener@@@EventRegistrationHel.c)
 */

TabletModeChangeRegistration *__fastcall TabletModeChangeRegistration::`scalar deleting destructor'(
        TabletModeChangeRegistration *this,
        char a2)
{
  EventRegistrationHelpers::EventRegistration<ITabletModeController,ITabletModeChangeListener>::~EventRegistration<ITabletModeController,ITabletModeChangeListener>();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
