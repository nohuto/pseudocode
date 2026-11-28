/*
 * XREFs of _CApplicationViewManager::GetViewForApplication_::_1_::dtor$1 @ 0x1801F075C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationViewManager::GetViewForApplication_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>::~pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>(a2 + 56);
}
