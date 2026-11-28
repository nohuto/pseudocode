/*
 * XREFs of ?AddRef@CAppResolver@@WDA@EAAKXZ @ 0x1801B7EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 48));
}
