/*
 * XREFs of ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges@@PEAK@Z @ 0x1800E38F0
 * Callers:
 *     ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180090FD0 (-SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800E1954 (-RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@ImmersiveMonitorHelper@@QEAAJPEAUIServiceProvider@@PEAUIXamlLauncherState@@@Z @ 0x1800F9F0C (-RuntimeClassInitialize@ImmersiveMonitorHelper@@QEAAJPEAUIServiceProvider@@PEAUIXamlLauncherStat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTargetingTracker::RegisterForTargetingChanges(
        CApplicationTargetingTracker *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register((CApplicationTargetingTracker *)((char *)this + 32), a2, a3);
}
