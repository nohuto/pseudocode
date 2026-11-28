/*
 * XREFs of ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x18017CBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CShellDispatch::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 64));
}
