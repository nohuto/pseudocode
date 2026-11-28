/*
 * XREFs of _CApplicationManager::TransferAllWindowsBetweenGloms_::_1_::dtor$1 @ 0x1802925F5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::TransferAllWindowsBetweenGloms_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>((CEnumerableObjectCollection **)(a2 + 48));
}
