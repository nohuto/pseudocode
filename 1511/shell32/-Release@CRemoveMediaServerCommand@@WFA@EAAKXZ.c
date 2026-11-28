/*
 * XREFs of ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180179E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CRemoveMediaServerCommand::Release(__int64 a1)
{
  return CDirectoryAssocList::Release((CDirectoryAssocList *)(a1 - 80));
}
