/*
 * XREFs of ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x180178E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 72));
}
