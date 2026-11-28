/*
 * XREFs of ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x180114DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CExplorerCommandBase::Release(__int64 a1)
{
  return COpenWithExplorerCommandEnumerator::Release((COpenWithExplorerCommandEnumerator *)(a1 - 16));
}
