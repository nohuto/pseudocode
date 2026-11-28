/*
 * XREFs of ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z @ 0x1802B2644
 * Callers:
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802AB22C (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802AD6B0 (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTile::_RemoveInterruptPane(DirectUI::Element **this, bool *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  struct DirectUI::Element *v7; // r8

  v4 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(this[19], v4);
  v6 = Descendent;
  if ( a2 )
    *a2 = DirectUI::Element::GetKeyWithin(Descendent);
  DirectUI::Element::DestroyAll(v6, 0);
  CopyTileAnimationUtils::ShowAnimationElement(0LL, (bool)v6, v7);
}
