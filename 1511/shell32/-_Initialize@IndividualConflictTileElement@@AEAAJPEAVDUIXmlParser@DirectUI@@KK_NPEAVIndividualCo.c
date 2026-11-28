/*
 * XREFs of ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x1804774F8
 * Callers:
 *     ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z @ 0x1804727F8 (-CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NP.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18035A608 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z @ 0x1804715E8 (--$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1804744A0 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 */

int __fastcall IndividualConflictTileElement::_Initialize(
        DirectUI::Element **this,
        struct DirectUI::DUIXmlParser *a2,
        int a3,
        int a4,
        bool a5,
        struct IndividualConflictsDialogHWNDElement *a6,
        struct DirectUI::Element *a7)
{
  int result; // eax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rax
  DirectUI::Element *v28; // rdx
  struct DirectUI::Element *v29; // [rsp+30h] [rbp-28h] BYREF

  result = DirectUI::Element::Initialize((DirectUI::Element *)this, 0, a7, 0LL);
  if ( result >= 0 )
  {
    result = DirectUI::DUIXmlParser::CreateElement(
               a2,
               L"eltIndividualConflictTile",
               (struct DirectUI::Element *)this,
               0LL,
               0LL,
               &v29);
    if ( result >= 0 )
    {
      this[24] = a6;
      *((_BYTE *)this + 293) = 0;
      v12 = StrToID(L"eltTileSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v12);
      this[25] = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
      v14 = StrToID(L"eltTileDestinationCheckbox");
      v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
      this[26] = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v15);
      v16 = StrToID(L"eltConflictItem");
      v17 = DirectUI::Element::FindDescendent(this[25], v16);
      this[27] = (DirectUI::Element *)element_cast<ConflictItemElement>((__int64)v17);
      v18 = StrToID(L"eltConflictItem");
      v19 = DirectUI::Element::FindDescendent(this[26], v18);
      this[28] = (DirectUI::Element *)element_cast<ConflictItemElement>((__int64)v19);
      v20 = StrToID(L"eltTileFileName");
      this[29] = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v20);
      v21 = StrToID(L"eltItemDate");
      this[30] = DirectUI::Element::FindDescendent(this[25], v21);
      v22 = StrToID(L"eltItemDate");
      this[31] = DirectUI::Element::FindDescendent(this[26], v22);
      v23 = StrToID(L"eltItemSize");
      this[32] = DirectUI::Element::FindDescendent(this[25], v23);
      v24 = StrToID(L"eltItemSize");
      this[33] = DirectUI::Element::FindDescendent(this[26], v24);
      v25 = StrToID(L"eltItemIcon");
      this[34] = DirectUI::Element::FindDescendent(this[25], v25);
      v26 = StrToID(L"eltItemIcon");
      v27 = DirectUI::Element::FindDescendent(this[26], v26);
      v28 = this[27];
      this[35] = v27;
      *((_QWORD *)v28 + 26) = *((_QWORD *)this[24] + 59);
      *((_QWORD *)this[28] + 26) = *((_QWORD *)this[24] + 59);
      return IndividualConflictTileElement::ResetTileContentToDiscovering(
               (IndividualConflictTileElement *)this,
               a3,
               a4,
               a5);
    }
  }
  return result;
}
