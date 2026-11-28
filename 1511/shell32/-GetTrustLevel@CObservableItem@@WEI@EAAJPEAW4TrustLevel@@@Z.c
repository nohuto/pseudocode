/*
 * XREFs of ?GetTrustLevel@CObservableItem@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x18017E190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItem::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 72), a2);
}
