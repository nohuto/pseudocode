/*
 * XREFs of _CAppViewManager::_QueueOperation_::_1_::dtor$3 @ 0x1802A2453
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppViewManager::_QueueOperation_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>((char **)(a2 + 128));
}
