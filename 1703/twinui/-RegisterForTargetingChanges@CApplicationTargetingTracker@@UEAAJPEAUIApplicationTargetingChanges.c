/*
 * XREFs of ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges@@PEAK@Z @ 0x180088DD0
 * Callers:
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180045D64 (-RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180083C10 (-SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTargetingTracker::RegisterForTargetingChanges(
        CSyncIAMEventHandler *this,
        IActiveZBandNotificationForMonitor *pNotification,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register((CGITRegistrationList *)&this->_rgPublish, pNotification, pdwCookie);
}
