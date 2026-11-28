/*
 * XREFs of _CAppViewManager::ConsolidateView_::_1_::dtor$6 @ 0x18029B8AE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppViewManager::ConsolidateView_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>((__int64 *)(a2 + 32));
}
