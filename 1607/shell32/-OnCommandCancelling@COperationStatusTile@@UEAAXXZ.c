/*
 * XREFs of ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803462A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801604B4 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164D64 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164DB0 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180165884 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180349CD4 (-_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_CallSetFirstSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z @ 0x1804E73E0 (-_CallSetFirstSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z.c)
 */

void __fastcall COperationStatusTile::OnCommandCancelling(COperationStatusTile *this)
{
  DirectUI::Element **v1; // rbx
  unsigned __int64 v3; // rsi
  __int64 v4; // rax
  struct ISearchTypeAheadEventsSink *v5; // r14
  COperationStatusTile *v6; // [rsp+20h] [rbp-18h] BYREF
  IObjectCollection v7; // [rsp+28h] [rbp-10h] BYREF

  v1 = (DirectUI::Element **)((char *)this - 56);
  v6 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6) )
  {
    v3 = 0LL;
    for ( LOBYTE(v7.lpVtbl) = 0; v3 < *((_QWORD *)this + 7); ++v3 )
    {
      v4 = *((_QWORD *)this + 6);
      v5 = *(struct ISearchTypeAheadEventsSink **)(v4 + 8 * v3);
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(v4 + 8 * v3));
        _CallSetFirstSuggestionsBatch(v5, &v7);
        (*(void (__fastcall **)(struct ISearchTypeAheadEventsSink *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v1, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 0);
    COperationStatusTile::_UpdateSummaryFromCache(v1);
    COperationStatusTileProgressTimer::_HideCore(*((COperationStatusTileProgressTimer **)this + 15));
  }
  COperationStatusTile::Release(v6);
}
