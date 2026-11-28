/*
 * XREFs of ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1802A73A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802A4914 (-ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802A4B34 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1802AE320 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x1802B2988 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802B2E70 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802B3BD0 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1802B5570 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnInterruptingComplete(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rbx
  __int64 v4; // rcx
  COperationStatusTile *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5, a2, 6u) )
  {
    COperationStatusTile::_HandleInterruptComplete(v2);
    if ( *((_QWORD *)this + 39) )
    {
      v4 = *((_QWORD *)this + 39);
      if ( v4 )
      {
        CoTaskMemFree(*(LPVOID *)(v4 + 8));
        CoTaskMemFree(*((LPVOID *)this + 39));
        *((_QWORD *)this + 39) = 0LL;
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v2, 1);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v2);
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 37) + 32LL))(
      *((_QWORD *)this + 37),
      ((unsigned __int64)this - 32) & -(__int64)(v2 != 0LL));
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 15), 2LL);
    COperationStatusTileRateChart::ExitInterruptedMode(*((COperationStatusTileRateChart **)this + 14));
  }
  COperationStatusTile::Release(v5);
}
