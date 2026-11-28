/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x180116E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 8));
}
