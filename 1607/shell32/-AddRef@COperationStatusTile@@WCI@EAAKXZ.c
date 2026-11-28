/*
 * XREFs of ?AddRef@COperationStatusTile@@WCI@EAAKXZ @ 0x1801B2AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall COperationStatusTile::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 40));
}
