/*
 * XREFs of ?AddRef@CNavigationSite@@WDA@EAAKXZ @ 0x18017AEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CNavigationSite::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 48));
}
