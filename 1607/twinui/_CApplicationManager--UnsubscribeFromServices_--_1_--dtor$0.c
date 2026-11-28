/*
 * XREFs of _CApplicationManager::UnsubscribeFromServices_::_1_::dtor$0 @ 0x180292C22
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::UnsubscribeFromServices_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IImmersiveShellHookService>::~ComPtr<IImmersiveShellHookService>((__int64 *)(a2 + 120));
}
