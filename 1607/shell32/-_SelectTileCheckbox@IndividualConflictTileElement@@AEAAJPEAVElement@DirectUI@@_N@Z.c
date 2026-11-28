/*
 * XREFs of ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180476DA4
 * Callers:
 *     ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180476E1C (-_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@Dir.c)
 * Callees:
 *     ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x180471020 (-OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLA.c)
 */

int __fastcall IndividualConflictTileElement::_SelectTileCheckbox(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  int result; // eax
  int v7; // r8d

  result = DirectUI::Element::SetSelected(a2, a3);
  v7 = 0;
  if ( result >= 0 )
  {
    LOBYTE(v7) = a2 != *((struct DirectUI::Element **)this + 25);
    return IndividualConflictsDialogHWNDElement::OnChildTileUpdatedCheckbox(
             *((_QWORD *)this + 24),
             *((_DWORD *)this + 72),
             (unsigned int)(v7 + 1),
             (unsigned int)a3 + 1,
             *((unsigned __int8 *)this + 292));
  }
  return result;
}
