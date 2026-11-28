/*
 * XREFs of ?AlertTimeRemainingCalculation@COperationStatusTile@@UEAAJXZ @ 0x1801649F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x18015F878 (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::AlertTimeRemainingCalculation(COperationStatusTileProgressTimer **this)
{
  COperationStatusTileProgressTimer::_AlertTimer(this[19], 0);
  return 0LL;
}
