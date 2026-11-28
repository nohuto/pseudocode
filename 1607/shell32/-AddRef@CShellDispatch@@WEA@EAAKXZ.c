/*
 * XREFs of ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x1801C0EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellDispatch::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 64));
}
