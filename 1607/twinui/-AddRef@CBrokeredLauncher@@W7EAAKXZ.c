/*
 * XREFs of ?AddRef@CBrokeredLauncher@@W7EAAKXZ @ 0x1801DD2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::AddRef(__int64 a1)
{
  return CContactManagerBroker::AddRef((CContactManagerBroker *)(a1 - 8));
}
