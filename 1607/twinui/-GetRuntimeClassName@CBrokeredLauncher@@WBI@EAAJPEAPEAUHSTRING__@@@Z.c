/*
 * XREFs of ?GetRuntimeClassName@CBrokeredLauncher@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DD470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CContactManagerBroker::GetRuntimeClassName((CContactManagerBroker *)(a1 - 24), a2);
}
