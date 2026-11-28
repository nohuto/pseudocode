/*
 * XREFs of ?AddRef@CCDBurnFolder@@WLI@EAAKXZ @ 0x18017D870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 184));
}
