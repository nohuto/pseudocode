/*
 * XREFs of _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$3 @ 0x1805526CA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualPinnedAppsHandler::PinAppID_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 72);
}
