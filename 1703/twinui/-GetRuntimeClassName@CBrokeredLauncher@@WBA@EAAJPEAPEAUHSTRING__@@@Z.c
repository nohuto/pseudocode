/*
 * XREFs of ?GetRuntimeClassName@CBrokeredLauncher@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012D530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::GetRuntimeClassName(__int64 a1, HSTRING__ **a2)
{
  return CContactManagerBroker::GetRuntimeClassName(
           (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)(a1 - 16),
           a2);
}
