/*
 * XREFs of ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x180346D80
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801604B4 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164D64 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164DB0 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180165884 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803455E4 (-ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x180349B30 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18034C044 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 */

void __fastcall COperationStatusTile::OnInterruptingComplete(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  char *v3; // rsi
  __int64 v4; // rcx
  COperationStatusTile *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  v3 = 0LL;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5) )
  {
    COperationStatusTile::_HandleInterruptComplete(v1);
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
    COperationStatusTile::_SetPauseButtonEnabled((DirectUI::Element **)v1, 1);
    COperationStatusTile::_SetCancelButtonEnabled((DirectUI::Element **)v1, 1);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v1);
    if ( v1 )
      v3 = (char *)this - 32;
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 37) + 32LL))(*((_QWORD *)this + 37), v3);
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 15), 2LL);
    COperationStatusTileRateChart::ExitInterruptedMode(*((COperationStatusTileRateChart **)this + 14));
  }
  COperationStatusTile::Release(v5);
}
