/*
 * XREFs of ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1802A64C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802A4B34 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802AB574 (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802B4630 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 */

void __fastcall COperationStatusTile::OnDone(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rbx
  __int64 v4; // rax
  bool v5; // zf
  COperationStatusTile *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v6 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6, a2, 6u);
  if ( *((_BYTE *)this + 473)
    || (v4 = *((_QWORD *)this + 58),
        *((_BYTE *)this + 474) = 1,
        (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(v4 + 32) + 24LL))(
          *(_QWORD *)(v4 + 32),
          ((unsigned __int64)this - 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64),
          (char *)this + 473),
        v5 = *((_BYTE *)this + 473) == 0,
        *((_BYTE *)this + 474) = 0,
        !v5)
    || (int)COperationStatusTile::_StartAnimation(v2, 1LL) < 0 )
  {
    COperationStatusTile::_CompleteTileClose(v2, 0LL);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 40LL))(*((_QWORD *)this + 37));
  COperationStatusTile::Release(v6);
}
