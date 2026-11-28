/*
 * XREFs of _CApplicationManager::_SendServiceAvailabilityChangedNotification_::_1_::dtor$0 @ 0x18026D72D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::_SendServiceAvailabilityChangedNotification_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 48);
}
