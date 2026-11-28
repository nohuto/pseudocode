/*
 * XREFs of ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180479A90
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18047991C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility(
        IndividualConflictsDialogHWNDElement *this)
{
  bool v2; // di
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx

  v2 = *((_DWORD *)this + 98) != 0;
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), v2);
  DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 40), v2 ? 4 : -3);
  v3 = StrToID(L"eltEmptyScrollArea");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  DirectUI::Element::SetVisible(Descendent, !v2);
  DirectUI::Element::SetLayoutPos(Descendent, v2 ? -3 : 4);
}
