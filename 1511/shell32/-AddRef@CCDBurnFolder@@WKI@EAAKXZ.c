/*
 * XREFs of ?AddRef@CCDBurnFolder@@WKI@EAAKXZ @ 0x18017D850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 168));
}
