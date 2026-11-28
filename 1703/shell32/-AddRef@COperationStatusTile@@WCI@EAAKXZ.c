/*
 * XREFs of ?AddRef@COperationStatusTile@@WCI@EAAKXZ @ 0x180112B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 40));
}
