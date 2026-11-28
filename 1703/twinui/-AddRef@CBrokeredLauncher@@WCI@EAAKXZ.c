/*
 * XREFs of ?AddRef@CBrokeredLauncher@@WCI@EAAKXZ @ 0x18012B0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::AddRef(__int64 a1)
{
  return CContactManagerBroker::AddRef((CContactManagerBroker *)(a1 - 40));
}
