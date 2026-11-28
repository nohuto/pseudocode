/*
 * XREFs of ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ @ 0x180347370
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801604B4 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164D64 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164DB0 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x18034AD4C (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTile::OnUpFrontConfirming(COperationStatusTile *this)
{
  DirectUI::Element **v1; // rbx
  char *v3; // rdi
  COperationStatusTile *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (DirectUI::Element **)((char *)this - 56);
  v4 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  v3 = 0LL;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v4) )
  {
    COperationStatusTile::_SetPauseButtonEnabled(v1, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 0);
    if ( v1 )
      v3 = (char *)this - 32;
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 37) + 24LL))(*((_QWORD *)this + 37), v3);
    COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)v1);
  }
  COperationStatusTile::Release(v4);
}
