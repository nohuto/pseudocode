/*
 * XREFs of ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x18034C500
 * Callers:
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180346EE0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180347C7C (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 * Callees:
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x18008C380 (-_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x18008C4F4 (-GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180160250 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_SetFocusOnPauseOrCancelButton(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *PauseOrCancelButtonAsFocusTarget; // rax
  struct DirectUI::Element *v4; // rbx
  struct DirectUI::Element *v5; // r8

  v2 = StrToID(L"eltRegularTile");
  if ( GetVisibleDescendent(this[19], v2) )
  {
    PauseOrCancelButtonAsFocusTarget = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(this);
    v4 = PauseOrCancelButtonAsFocusTarget;
    if ( PauseOrCancelButtonAsFocusTarget )
    {
      if ( !DirectUI::Element::GetKeyWithin(PauseOrCancelButtonAsFocusTarget) )
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, v4, v5);
    }
  }
}
