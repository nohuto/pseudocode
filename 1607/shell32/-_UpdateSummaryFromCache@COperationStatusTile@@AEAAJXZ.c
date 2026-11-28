/*
 * XREFs of ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180165884
 * Callers:
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x180164500 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x180346230 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803462A0 (-OnCommandCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x180346380 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x180346460 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1803465B0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x180346AC0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x180346D80 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180346EE0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x180347030 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x180347260 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x180347300 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x18016570C (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x1801669E0 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateSummaryFromCache(OperationTileElement **this)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned __int64 v5[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  result = COperationStatusTileCache::GetProgressValues(
             (COperationStatusTileCache *)(this + 52),
             v5,
             &v9,
             &v8,
             &v7,
             0LL,
             &v6);
  if ( (int)result >= 0 )
    return COperationStatusTile::_UpdateSummaryFromValues(this, v3, v4, v8, v7, v6);
  return result;
}
