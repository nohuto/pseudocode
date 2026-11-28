/*
 * XREFs of ??_EApplicationViewCollectionRegistration@@UEAAPEAXI@Z @ 0x180035540
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180035410 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewChangeListener@@VNil@Details@WRL@Micro.c)
 * Callees:
 *     ??1?$EventRegistration@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@@EventRegistrationHelpers@@UEAA@XZ @ 0x180035C64 (--1-$EventRegistration@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationVie.c)
 */

ApplicationViewCollectionRegistration *__fastcall ApplicationViewCollectionRegistration::`vector deleting destructor'(
        ApplicationViewCollectionRegistration *this,
        char a2)
{
  EventRegistrationHelpers::EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>::~EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
