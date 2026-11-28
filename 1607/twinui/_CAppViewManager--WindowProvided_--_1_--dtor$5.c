/*
 * XREFs of _CAppViewManager::WindowProvided_::_1_::dtor$5 @ 0x1802A0ECE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppViewManager::WindowProvided_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>((__int64 *)(a2 + 32));
}
