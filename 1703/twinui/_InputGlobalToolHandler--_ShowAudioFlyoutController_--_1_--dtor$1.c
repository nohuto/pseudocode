/*
 * XREFs of _InputGlobalToolHandler::_ShowAudioFlyoutController_::_1_::dtor$1 @ 0x1802D2683
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputGlobalToolHandler::_ShowAudioFlyoutController_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 12);
}
