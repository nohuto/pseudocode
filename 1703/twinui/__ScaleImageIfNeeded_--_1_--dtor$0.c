/*
 * XREFs of __ScaleImageIfNeeded_::_1_::dtor$0 @ 0x180448C31
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _ScaleImageIfNeeded_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 6);
}
