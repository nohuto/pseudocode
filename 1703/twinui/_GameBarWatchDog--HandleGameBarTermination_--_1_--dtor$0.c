/*
 * XREFs of _GameBarWatchDog::HandleGameBarTermination_::_1_::dtor$0 @ 0x1801F447B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GameBarWatchDog::HandleGameBarTermination_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 8);
}
