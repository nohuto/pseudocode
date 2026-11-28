/*
 * XREFs of _ComponentUIPlugin::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1802071A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::UnsubscribeFromServices_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 8);
}
