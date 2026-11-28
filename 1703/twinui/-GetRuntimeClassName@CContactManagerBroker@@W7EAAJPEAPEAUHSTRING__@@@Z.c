/*
 * XREFs of ?GetRuntimeClassName@CContactManagerBroker@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18012B260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactManagerBroker::GetRuntimeClassName(__int64 a1, HSTRING__ **a2)
{
  return CContactManagerBroker::GetRuntimeClassName(
           (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)(a1 - 8),
           a2);
}
