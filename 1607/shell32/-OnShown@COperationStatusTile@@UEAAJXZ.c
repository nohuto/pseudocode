/*
 * XREFs of ?OnShown@COperationStatusTile@@UEAAJXZ @ 0x180164900
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x180165660 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTile::OnShown(COperationStatusTile *this)
{
  COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)((char *)this - 24));
  return 0LL;
}
