/*
 * XREFs of _CClassicWindowManager::HandleTaskListDeletedChange_::_1_::dtor$8 @ 0x1801F6168
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassicWindowManager::HandleTaskListDeletedChange_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(*(_QWORD *)(a2 + 48) + 64LL);
}
