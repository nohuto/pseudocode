/*
 * XREFs of _FullScreenPositioner::UnsubscribeFromServices_::_1_::dtor$1 @ 0x180382104
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullScreenPositioner::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::~ComPtr<IGlobalInterfaceTable>((void *)(a2 + 80));
}
