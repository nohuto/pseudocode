/*
 * XREFs of ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x180346460
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801604B4 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164D64 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164DB0 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180165884 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?OnCompleteWithResult@CFilePlaceholderDownloadCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x180344710 (-OnCompleteWithResult@CFilePlaceholderDownloadCallback@@UEAAJJPEAUIUnknown@@@Z.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18034C044 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x18034C920 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTile::OnCommandResuming(COperationStatusTile *this)
{
  DirectUI::Element **v1; // rbx
  unsigned __int64 v3; // rsi
  __int64 v4; // rax
  CFilePlaceholderDownloadCallback *v5; // r14
  struct IUnknown *v6; // r8
  COperationStatusTile *v7; // [rsp+20h] [rbp-18h] BYREF
  int v8[4]; // [rsp+28h] [rbp-10h] BYREF

  v1 = (DirectUI::Element **)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7) )
  {
    v3 = 0LL;
    for ( LOBYTE(v8[0]) = 0; v3 < *((_QWORD *)this + 7); ++v3 )
    {
      v4 = *((_QWORD *)this + 6);
      v5 = *(CFilePlaceholderDownloadCallback **)(v4 + 8 * v3);
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(v4 + 8 * v3));
        CFilePlaceholderDownloadCallback::OnCompleteWithResult(v5, (__int64)v8, v6);
        (*(void (__fastcall **)(CFilePlaceholderDownloadCallback *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v1, 0);
    COperationStatusTile::_SetPauseButtonPausedOrResuming((COperationStatusTile *)v1);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v1);
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 15), 2LL);
  }
  COperationStatusTile::Release(v7);
}
