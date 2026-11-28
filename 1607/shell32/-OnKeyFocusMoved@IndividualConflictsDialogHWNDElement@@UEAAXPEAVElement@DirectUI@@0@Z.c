/*
 * XREFs of ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1804714D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18008C534 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804745B4 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnKeyFocusMoved(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  struct DirectUI::Element *AncestorElement; // rax
  struct DirectUI::Element *v6; // rsi
  int v7; // ebp

  if ( a3 )
  {
    AncestorElement = _FindAncestorElement(a3, IndividualConflictTileElement::Class);
    v6 = AncestorElement;
    if ( AncestorElement )
    {
      v7 = *((_DWORD *)AncestorElement + 72);
      if ( *((_DWORD *)this + 103) != v7 )
      {
        if ( *((_DWORD *)this + 105) )
          IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(this);
      }
      *((_DWORD *)this + 103) = v7;
      *((_BYTE *)this + 416) = DirectUI::Element::IsDescendent(*((DirectUI::Element **)v6 + 25), a3);
    }
  }
}
