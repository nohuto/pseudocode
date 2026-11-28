/*
 * XREFs of _CClassicWindowManager::GetApplicationViewWindow_::_1_::dtor$9 @ 0x1801F62E8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassicWindowManager::GetApplicationViewWindow_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>::~pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>(*(_QWORD *)(a2 + 64) + 80LL);
}
