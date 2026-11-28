/*
 * XREFs of _CClassicWindowManager::AttachApplicationId_::_1_::dtor$8 @ 0x1801F6368
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassicWindowManager::AttachApplicationId_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(*(_QWORD *)(a2 + 104) + 64LL);
}
