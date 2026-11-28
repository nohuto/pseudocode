/*
 * XREFs of ?GetRuntimeClassName@CBrokeredLauncher@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180102300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::GetRuntimeClassName(__int64 a1, HSTRING__ **a2)
{
  return CContactManagerBroker::GetRuntimeClassName(
           (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)(a1 - 24),
           a2);
}
