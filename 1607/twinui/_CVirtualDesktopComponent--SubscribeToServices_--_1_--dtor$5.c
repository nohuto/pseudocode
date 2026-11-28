/*
 * XREFs of _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$5 @ 0x1801FA128
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ITabletModeChangeListener>::~ComPtr<ITabletModeChangeListener>(a2 + 64);
}
