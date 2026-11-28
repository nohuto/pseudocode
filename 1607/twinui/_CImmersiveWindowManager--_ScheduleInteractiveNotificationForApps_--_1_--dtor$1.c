/*
 * XREFs of _CImmersiveWindowManager::_ScheduleInteractiveNotificationForApps_::_1_::dtor$1 @ 0x1802959C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowManager::_ScheduleInteractiveNotificationForApps_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 128);
}
