/*
 * XREFs of ?Release@CBrokeredLauncher@@WCA@EAAKXZ @ 0x18012B9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::Release(__int64 a1)
{
  return CContactManagerBroker::Release((CContactManagerBroker *)(a1 - 32));
}
