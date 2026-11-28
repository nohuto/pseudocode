/*
 * XREFs of _CAppViewManager::_ShowViewAsyncWorker_::_1_::dtor$8 @ 0x1802A2B31
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppViewManager::_ShowViewAsyncWorker_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((CTaskWindow **)(a2 + 72));
}
