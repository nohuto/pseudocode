/*
 * XREFs of _ViewEventDispatcher::OnShellHookMessage_::_1_::dtor$1 @ 0x1801F9103
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewEventDispatcher::OnShellHookMessage_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::~ComPtr<IGlobalInterfaceTable>((void *)(a2 + 40));
}
