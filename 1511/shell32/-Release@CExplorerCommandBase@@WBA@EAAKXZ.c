/*
 * XREFs of ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x180176A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CExplorerCommandBase::Release(__int64 a1)
{
  return CLibraryBaseRibbonCommand::Release((CLibraryBaseRibbonCommand *)(a1 - 16));
}
