/*
 * XREFs of _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$4 @ 0x180554641
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 120);
}
