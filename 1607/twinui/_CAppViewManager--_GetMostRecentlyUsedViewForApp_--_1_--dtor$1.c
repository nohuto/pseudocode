/*
 * XREFs of _CAppViewManager::_GetMostRecentlyUsedViewForApp_::_1_::dtor$1 @ 0x1801F2BDC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppViewManager::_GetMostRecentlyUsedViewForApp_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 48);
}
