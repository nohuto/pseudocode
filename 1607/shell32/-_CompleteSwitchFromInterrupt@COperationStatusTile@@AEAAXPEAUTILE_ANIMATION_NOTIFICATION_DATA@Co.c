/*
 * XREFs of ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180347C7C
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x180349654 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x180349B30 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164D64 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180164DB0 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x180165660 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180196ED4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x18034AD4C (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z @ 0x18034BFDC (-_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x18034C500 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchFromInterrupt(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  CopyTileAnimationUtils *v8; // rcx
  DirectUI::Element *v9; // rbx
  struct DirectUI::Element *v10; // r8
  CopyTileAnimationUtils *v11; // rcx
  struct DirectUI::Element *v12; // r8
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  CopyTileAnimationUtils *v17; // rcx
  struct DirectUI::Element *v18; // r8
  bool v19; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-14h] BYREF

  COperationStatusTile::_SetPauseButtonEnabled(this, 1);
  COperationStatusTile::_SetCancelButtonEnabled(this, 1);
  if ( a2 )
  {
    v4 = StrToID(L"eltDetails");
    Descendent = DirectUI::Element::FindDescendent(this[19], v4);
    v6 = StrToID(L"eltProgressBarContainer");
    v7 = DirectUI::Element::FindDescendent(this[19], v6);
    LOBYTE(v8) = *((_BYTE *)this + 160);
    v9 = v7;
    CopyTileAnimationUtils::ShowAnimationElement(v8, Descendent, v10);
    LOBYTE(v11) = *((_BYTE *)this + 160) == 0;
    CopyTileAnimationUtils::ShowAnimationElement(v11, v9, v12);
    COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)this);
    if ( !*((_BYTE *)this + 528) )
    {
      v13 = StrToID(L"eltInterruptPane");
      v14 = DirectUI::Element::FindDescendent(this[19], v13);
      DirectUI::Element::DestroyAll(v14, 0);
    }
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)this);
  }
  else
  {
    DirectUI::Element::StartDefer(this[19], &v20);
    COperationStatusTile::_RemoveInterruptPane((COperationStatusTile *)this, &v19);
    v15 = StrToID(L"eltRegularTile");
    v16 = DirectUI::Element::FindDescendent(this[19], v15);
    LOBYTE(v17) = 1;
    CopyTileAnimationUtils::ShowAnimationElement(v17, v16, v18);
    if ( v19 )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)this);
    DirectUI::Element::EndDefer(this[19], v20);
  }
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
