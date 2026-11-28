/*
 * XREFs of _CStartSizingFrame::WaitForWindowReadiness_::_1_::dtor$2 @ 0x180279B1E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStartSizingFrame::WaitForWindowReadiness_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 5);
}
