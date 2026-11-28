/*
 * XREFs of _CAppViewManager::ShowView_::_1_::dtor$1 @ 0x18029D0EE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppViewManager::ShowView_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>((__int64 *)(a2 + 176));
}
