/*
 * XREFs of ?AddRef@CBrokeredLauncher@@WBI@EAAKXZ @ 0x1801DD2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::AddRef(__int64 a1)
{
  return CContactManagerBroker::AddRef((CContactManagerBroker *)(a1 - 24));
}
