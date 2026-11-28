/*
 * XREFs of _ScaleWICBitmapSource_::_1_::dtor$0 @ 0x18013B706
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ScaleWICBitmapSource_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 6);
}
