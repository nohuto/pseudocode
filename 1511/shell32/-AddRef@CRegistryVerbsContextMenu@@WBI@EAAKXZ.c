/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x18017CBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 24));
}
