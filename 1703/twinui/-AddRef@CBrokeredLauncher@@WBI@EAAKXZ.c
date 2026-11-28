/*
 * XREFs of ?AddRef@CBrokeredLauncher@@WBI@EAAKXZ @ 0x18012D4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBrokeredLauncher::AddRef(__int64 a1)
{
  return CContactManagerBroker::AddRef((CContactManagerBroker *)(a1 - 24));
}
