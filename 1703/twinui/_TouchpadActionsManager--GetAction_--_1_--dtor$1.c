/*
 * XREFs of _TouchpadActionsManager::GetAction_::_1_::dtor$1 @ 0x18047872D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadActionsManager::GetAction_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 16);
}
