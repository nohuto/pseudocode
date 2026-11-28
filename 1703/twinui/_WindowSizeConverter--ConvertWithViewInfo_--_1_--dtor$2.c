/*
 * XREFs of _WindowSizeConverter::ConvertWithViewInfo_::_1_::dtor$2 @ 0x18013FB44
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WindowSizeConverter::ConvertWithViewInfo_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 9);
}
