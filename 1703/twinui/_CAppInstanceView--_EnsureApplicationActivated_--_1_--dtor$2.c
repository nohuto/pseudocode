/*
 * XREFs of _CAppInstanceView::_EnsureApplicationActivated_::_1_::dtor$2 @ 0x180386C61
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::_EnsureApplicationActivated_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 23);
}
