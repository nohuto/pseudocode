/*
 * XREFs of ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x180346380
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801604B4 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x180164D1C (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164D64 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164DB0 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180165884 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$s_CallSinksAdaptor@V_lambda_44b0b518a09b0f95c5584e335dfb68be_@@@?$CEventSource@UIOperationStatusSink@@@@CAXPEAUIOperationStatusSink@@PEBV_lambda_44b0b518a09b0f95c5584e335dfb68be_@@@Z @ 0x1803446D0 (--$s_CallSinksAdaptor@V_lambda_44b0b518a09b0f95c5584e335dfb68be_@@@-$CEventSource@UIOperationSta.c)
 */

void __fastcall COperationStatusTile::OnCommandPausing(COperationStatusTile *this)
{
  DirectUI::Element **v1; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // r14
  COperationStatusTile *v6; // [rsp+20h] [rbp-18h] BYREF
  char i; // [rsp+28h] [rbp-10h]

  v1 = (DirectUI::Element **)((char *)this - 56);
  v6 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6) )
  {
    v3 = 0LL;
    for ( i = 0; v3 < *((_QWORD *)this + 7); ++v3 )
    {
      v4 = *((_QWORD *)this + 6);
      v5 = *(_QWORD *)(v4 + 8 * v3);
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(v4 + 8 * v3));
        CEventSource<IOperationStatusSink>::s_CallSinksAdaptor<_lambda_44b0b518a09b0f95c5584e335dfb68be_>(v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v1, 0);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v1);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v1);
  }
  COperationStatusTile::Release(v6);
}
