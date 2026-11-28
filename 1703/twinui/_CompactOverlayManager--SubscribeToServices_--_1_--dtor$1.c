/*
 * XREFs of _CompactOverlayManager::SubscribeToServices_::_1_::dtor$1 @ 0x18013EF66
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayManager::SubscribeToServices_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<IAsyncCallback> *a2)
{
  Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>(a2 + 13);
}
