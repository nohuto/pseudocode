/*
 * XREFs of ?AddRef@CCDBurnFolder@@WLA@EAAKXZ @ 0x18017D860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 176));
}
