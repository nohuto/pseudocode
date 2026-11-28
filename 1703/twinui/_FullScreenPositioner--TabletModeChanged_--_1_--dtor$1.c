/*
 * XREFs of _FullScreenPositioner::TabletModeChanged_::_1_::dtor$1 @ 0x180280921
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullScreenPositioner::TabletModeChanged_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 8);
}
