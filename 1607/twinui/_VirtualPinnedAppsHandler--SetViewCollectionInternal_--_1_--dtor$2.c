/*
 * XREFs of _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$2 @ 0x1801FA7F2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 96);
}
