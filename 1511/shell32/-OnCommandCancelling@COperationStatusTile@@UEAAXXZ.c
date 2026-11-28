/*
 * XREFs of ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x18035E630
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$s_CallSinksAdaptor@V_lambda_584b4b77d67308d24e0c6ae6ccb5daa6_@@@?$CEventSource@UIOperationStatusSink@@@@CAXPEAUIOperationStatusSink@@PEBV_lambda_584b4b77d67308d24e0c6ae6ccb5daa6_@@@Z @ 0x18035A7AC (--$s_CallSinksAdaptor@V_lambda_584b4b77d67308d24e0c6ae6ccb5daa6_@@@-$CEventSource@UIOperationSta.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x18035D348 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180366E48 (-_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18036B9B4 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18036C7E8 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x18036E4CC (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnCommandCancelling(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  unsigned __int64 i; // rbp
  __int64 v4; // r14
  COperationStatusTile *v5; // [rsp+20h] [rbp-28h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v4 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * i);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
        CEventSource<IOperationStatusSink>::s_CallSinksAdaptor<_lambda_584b4b77d67308d24e0c6ae6ccb5daa6_>(v4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v1, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 0);
    COperationStatusTile::_UpdateSummaryFromCache(v1);
    COperationStatusTileProgressTimer::_HideCore(*((COperationStatusTileProgressTimer **)this + 15));
  }
  COperationStatusTile::Release(v5);
}
