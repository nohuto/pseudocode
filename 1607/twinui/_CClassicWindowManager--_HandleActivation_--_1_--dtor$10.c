/*
 * XREFs of _CClassicWindowManager::_HandleActivation_::_1_::dtor$10 @ 0x1801F6088
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassicWindowManager::_HandleActivation_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(*(_QWORD *)(a2 + 96) + 64LL);
}
