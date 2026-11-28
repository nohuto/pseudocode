/*
 * XREFs of _CVirtualDesktopComponent::UnsubscribeFromServices_::_1_::dtor$1 @ 0x18054B18A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopComponent::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::~ComPtr<IApplicationViewVisibilityDebouncedNotificationService>((__int64 *)(a2 + 96));
}
