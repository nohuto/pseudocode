/*
 * XREFs of ?GetFormatFlags@CRatingsControl@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180119850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::GetFormatFlags(__int64 a1, enum UI_VISIBLE_STATE *a2)
{
  return COperationStatusTile::GetTileState((COperationStatusTile *)(a1 - 8), a2);
}
