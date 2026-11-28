/*
 * XREFs of ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1802A7930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_qq @ 0x1801D5D10 (Template_qq.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802A4B34 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1802ADFAC (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802B2540 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802B2E70 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1802B35E8 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1802B37BC (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802B3BD0 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x1802B3C54 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1802B42E8 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1802B47C0 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802B49AC (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802B4C7C (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1802B5570 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnPaused(COperationStatusTile *this, __int64 a2)
{
  OperationTileElement **v2; // rdi
  __int64 v4; // rcx
  HWND ProgressHWND; // rax
  OperationTileElement *v6; // rbx
  unsigned int v7; // r8d
  DirectUI::Element *v8; // rbp
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v10; // rbx
  COperationStatusTile *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (OperationTileElement **)((char *)this - 56);
  v11 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v11, a2, 6u) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_qq(v4, &OperationManager_Paused_Info, *((_DWORD *)this + 39), *((_DWORD *)this + 38));
    COperationStatusTile::_SetIndeterminateMode((COperationStatusTile *)v2, 0);
    COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)v2, 1);
    COperationStatusTile::_SetPauseButtonPausedOrResuming((COperationStatusTile *)v2);
    COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)v2, 1);
    if ( *((_BYTE *)this + 481) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)v2);
    ProgressHWND = OperationTileElement::_GetProgressHWND(v2[19]);
    SendMessageW(ProgressHWND, 0x410u, 3uLL, 0LL);
    v6 = v2[21];
    v7 = *((_DWORD *)v6 + 50);
    *((_BYTE *)v6 + 121) = 0;
    *((_BYTE *)v6 + 2020) = 1;
    COperationStatusTileRateChart::_UpdateColors(v6, 2, v7);
    COperationStatusTileRateChart::_TryStopRefreshing(v6);
    COperationStatusTileRateChartAccessibilityHelper::_SetToState((char *)v6 + 880, 1LL);
    COperationStatusTileRateChart::_RefreshCore(v6, *((_BYTE *)v6 + 2021) != 0 ? 2 : 0);
    v8 = v2[19];
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*((unsigned int *)v2 + 127), 0LL);
    v10 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(
        v8,
        (const struct DirectUI::PropertyInfo *(*)(void))OperationTileElement::ProgressPositionProp,
        1,
        Int);
      DirectUI::Value::Release(v10);
    }
    COperationStatusTile::_UpdateSummaryFromCache((COperationStatusTile *)v2);
    COperationStatusTileProgressTimer::_SuspendCore(*((_QWORD *)this + 15), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 88LL))(*((_QWORD *)this + 37));
  }
  COperationStatusTile::Release(v11);
}
