/*
 * XREFs of ?Release@CBrokeredLauncher@@WBA@EAAKXZ @ 0x18012D660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::Release(__int64 a1)
{
  return CContactManagerBroker::Release((CContactManagerBroker *)(a1 - 16));
}
