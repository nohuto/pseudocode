/*
 * XREFs of _ViewEventDispatcher::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1805453C4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewEventDispatcher::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IImmersiveShellHookService>::~ComPtr<IImmersiveShellHookService>((__int64 *)(a2 + 80));
}
