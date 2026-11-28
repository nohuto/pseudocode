/*
 * XREFs of ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x1801B3790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerCommandBase::Release(__int64 a1)
{
  return CEnumIDListBase::Release((CEnumIDListBase *)(a1 - 16));
}
