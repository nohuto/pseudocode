/*
 * XREFs of ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ @ 0x1802A4640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802A1194 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x1802AD2D8 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802AFEA4 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802B0C04 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 */

void __fastcall COperationStatusTile::OnUpFrontConfirming(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rbx
  COperationStatusTile *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v4 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v4, a2, 6u) )
  {
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 0);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 24LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64));
    COperationStatusTile::_NotifyUpdateProgress(v2);
  }
  COperationStatusTile::Release(v4);
}
