/*
 * XREFs of _CMessageDialogHelper::_CreateButton_::_1_::dtor$2 @ 0x1801D8E21
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMessageDialogHelper::_CreateButton_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 7);
}
