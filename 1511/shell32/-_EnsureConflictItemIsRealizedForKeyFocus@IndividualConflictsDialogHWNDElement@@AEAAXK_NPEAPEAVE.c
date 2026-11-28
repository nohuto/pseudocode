/*
 * XREFs of ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804770BC
 * Callers:
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x180478A9C (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180478CA8 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180478DE0 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180476EA4 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180477270 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x180479CEC (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 *     ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z @ 0x18047A310 (-s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        char a3,
        struct DirectUI::Element **a4)
{
  int updated; // edi
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  struct DirectUI::Element *v10; // rax
  IndividualConflictsDialogHWNDElement *v11; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  if ( IndividualConflictsDialogHWNDElement::s_IndexInRange(a2, *((_DWORD *)this + 101), *((_DWORD *)this + 100)) )
    goto LABEL_5;
  v12 = 0;
  v11 = this;
  DirectUI::Element::StartDefer(this, &v12);
  updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(this, a2);
  if ( updated >= 0 )
    IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile((struct DirectUI::Element **)this);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v11);
  if ( updated >= 0 )
  {
LABEL_5:
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, a2);
    if ( a3 )
      v10 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 25);
    else
      v10 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 26);
    *a4 = v10;
  }
}
