/*
 * XREFs of ?GetTrustLevel@CItemCommandBase@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x180119A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCommandBase::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 56), a2);
}
