/*
 * XREFs of _CClassicWindowManager::IsActiveApp_::_1_::dtor$1 @ 0x1802978BB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CClassicWindowManager::IsActiveApp_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>((__int64 **)(a2 + 96));
}
