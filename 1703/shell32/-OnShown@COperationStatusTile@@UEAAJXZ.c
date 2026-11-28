/*
 * XREFs of ?OnShown@COperationStatusTile@@UEAAJXZ @ 0x1802A7F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802B2540 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::OnShown(COperationStatusTile *this)
{
  if ( *((_BYTE *)this + 136) )
    COperationStatusTileRateChart::_RefreshCore(
      *((_QWORD *)this + 18),
      *(_BYTE *)(*((_QWORD *)this + 18) + 2021LL) != 0 ? 2 : 0);
  return 0LL;
}
