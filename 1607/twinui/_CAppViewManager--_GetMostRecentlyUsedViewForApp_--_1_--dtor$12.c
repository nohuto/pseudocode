/*
 * XREFs of _CAppViewManager::_GetMostRecentlyUsedViewForApp_::_1_::dtor$12 @ 0x1801F2C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppViewManager::_GetMostRecentlyUsedViewForApp_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  return std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>::~pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>(a2 + 64);
}
