/*
 * XREFs of ?IsSmoothingProgress@COperationStatusTile@@UEAAJPEA_N@Z @ 0x18008C4E0
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180160A1C (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsSmoothingProgress(COperationStatusTile *this, bool *a2)
{
  *a2 = *((_BYTE *)this + 488);
  return 0LL;
}
