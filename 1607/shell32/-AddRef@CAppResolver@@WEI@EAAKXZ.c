/*
 * XREFs of ?AddRef@CAppResolver@@WEI@EAAKXZ @ 0x1801B4F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppResolver::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 72));
}
