/*
 * XREFs of _CompactOverlayPositioner::GetChromeConfigurationForView_::_1_::dtor$1 @ 0x180203BAD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::GetChromeConfigurationForView_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 4);
}
