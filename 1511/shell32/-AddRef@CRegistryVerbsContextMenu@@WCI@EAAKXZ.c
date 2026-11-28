/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x1801789C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 40));
}
