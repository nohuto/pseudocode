/*
 * XREFs of ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x180347300
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801604B4 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180164B74 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164D64 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164DB0 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180165884 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x18034C920 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTile::OnResumingComplete(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  COperationStatusTile *v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v2 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v2) )
  {
    COperationStatusTile::_SetIndeterminateMode(v1, 0);
    COperationStatusTile::_SetPauseButtonEnabled((DirectUI::Element **)v1, 0);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v1);
    COperationStatusTile::_SetCancelButtonEnabled((DirectUI::Element **)v1, 1);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v1);
  }
  COperationStatusTile::Release(v2);
}
