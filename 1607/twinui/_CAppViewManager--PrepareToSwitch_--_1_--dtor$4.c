/*
 * XREFs of _CAppViewManager::PrepareToSwitch_::_1_::dtor$4 @ 0x18029CB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppViewManager::PrepareToSwitch_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>((__int64 *)(a2 + 208));
}
