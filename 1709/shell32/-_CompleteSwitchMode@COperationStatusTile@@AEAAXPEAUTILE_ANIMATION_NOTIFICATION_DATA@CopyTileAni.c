/*
 * XREFs of ?_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802A7EFC
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1802AA144 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802AF470 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802AFEA4 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1802B0C04 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1803D3498 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchMode(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v6; // r8

  COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)this, *((_BYTE *)a2 + 18));
  COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)this, *((_BYTE *)a2 + 19));
  if ( *((_BYTE *)this + 160) )
    COperationStatusTileRateChart::_RefreshCore(this[22], *((_BYTE *)this[22] + 2021) != 0 ? 2 : 0);
  if ( *((_BYTE *)a2 + 17) )
  {
    v4 = StrToID(L"eltCancelButton");
    Descendent = DirectUI::Element::FindDescendent(this[19], v4);
    if ( Descendent )
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v6);
  }
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
