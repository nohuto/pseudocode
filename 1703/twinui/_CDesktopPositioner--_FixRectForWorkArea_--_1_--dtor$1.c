/*
 * XREFs of _CDesktopPositioner::_FixRectForWorkArea_::_1_::dtor$1 @ 0x18041A3E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopPositioner::_FixRectForWorkArea_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 8);
}
