/*
 * XREFs of ?Release@CBrokeredLauncher@@WBI@EAAKXZ @ 0x1801DDAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::Release(__int64 a1)
{
  return CContactManagerBroker::Release((CContactManagerBroker *)(a1 - 24));
}
