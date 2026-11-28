/*
 * XREFs of ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x18035F740
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x18035D348 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18036B9B4 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x18036C398 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18036C7E8 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x18036C834 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ @ 0x18036C950 (-_SetProgressToNormal@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x18036E4CC (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnIndeterminate(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  COperationStatusTile *v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v2 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v2) )
  {
    COperationStatusTile::_SetIndeterminateMode(v1, 1);
    COperationStatusTile::_SetPauseButtonEnabled(v1, 1);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v1);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 1);
    COperationStatusTile::_SetProgressToNormal(v1);
    COperationStatusTile::_UpdateSummaryFromCache(v1);
  }
  COperationStatusTile::Release(v2);
}
