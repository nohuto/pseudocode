/*
 * XREFs of ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x1802AA9C0
 * Callers:
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1802AFFA0 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1802B061C (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(
        DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *v3; // rbx
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rdi
  unsigned __int16 v6; // ax

  v2 = StrToID(L"eltPauseButton");
  v3 = 0LL;
  Descendent = DirectUI::Element::FindDescendent(this[19], v2);
  v5 = Descendent;
  if ( Descendent && DirectUI::Element::GetEnabled(Descendent) )
    v3 = v5;
  if ( !v3 )
  {
    v6 = StrToID(L"eltCancelButton");
    return DirectUI::Element::FindDescendent(this[19], v6);
  }
  return v3;
}
