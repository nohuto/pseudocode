/*
 * XREFs of ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x1804770FC
 * Callers:
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180474878 (-_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z @ 0x180476540 (-_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElem.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x180476A60 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 * Callees:
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180476ED8 (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        bool a3,
        struct DirectUI::Element *a4,
        bool a5)
{
  int Index; // ebx
  int v10; // eax
  DirectUI::Element *v11; // rcx
  unsigned int v12; // ebp
  int v13; // ebx
  int v14; // eax
  DirectUI::Element *v15; // rcx
  unsigned int v16; // ebx
  int result; // eax
  IndividualConflictsDialogHWNDElement *v18; // rcx
  IndividualConflictsDialogHWNDElement *v19; // rcx

  Index = DirectUI::Element::GetIndex(a2);
  v10 = DirectUI::Element::GetIndex(a4);
  v11 = a2;
  if ( Index >= v10 )
    v11 = a4;
  v12 = DirectUI::Element::GetIndex(v11);
  v13 = DirectUI::Element::GetIndex(a2);
  v14 = DirectUI::Element::GetIndex(a4);
  v15 = a2;
  if ( v13 <= v14 )
    v15 = a4;
  v16 = DirectUI::Element::GetIndex(v15);
  result = DirectUI::Element::ShiftChild(this[43], v16, v12);
  if ( result >= 0 )
  {
    result = DirectUI::Element::ShiftChild(this[43], v12 + 1, v16);
    if ( result >= 0 )
    {
      result = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v18, a2, a3);
      if ( result >= 0 )
        return IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v19, a4, a5);
    }
  }
  return result;
}
