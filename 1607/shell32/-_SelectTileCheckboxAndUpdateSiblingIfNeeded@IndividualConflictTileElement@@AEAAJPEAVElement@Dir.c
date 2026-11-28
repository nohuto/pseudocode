/*
 * XREFs of ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180476E1C
 * Callers:
 *     ?OnEvent@IndividualConflictTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180471140 (-OnEvent@IndividualConflictTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180476DA4 (-_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall IndividualConflictTileElement::_SelectTileCheckboxAndUpdateSiblingIfNeeded(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  char v3; // al
  int v4; // esi
  bool v8; // r14
  bool v9; // bl
  struct DirectUI::Element *v10; // rbx

  v3 = *((_BYTE *)this + 292);
  v4 = 0;
  v8 = v3 == 0;
  v9 = v3 && !DirectUI::Element::GetSelected(a2);
  if ( v8 || v9 )
  {
    v4 = IndividualConflictTileElement::_SelectTileCheckbox(this, a2, a3);
    if ( v4 >= 0 && v9 )
    {
      v10 = (struct DirectUI::Element *)*((_QWORD *)this + 25);
      if ( a2 == v10 )
        v10 = (struct DirectUI::Element *)*((_QWORD *)this + 26);
      if ( DirectUI::Element::GetSelected(v10) )
        return (unsigned int)IndividualConflictTileElement::_SelectTileCheckbox(this, v10, !a3);
    }
  }
  return (unsigned int)v4;
}
