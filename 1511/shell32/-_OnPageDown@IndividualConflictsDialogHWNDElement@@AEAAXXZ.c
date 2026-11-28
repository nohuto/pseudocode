/*
 * XREFs of ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180478CA8
 * Callers:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180478A2C (-_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804770BC (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180477270 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnPageDown(DirectUI::BaseScrollViewer **this)
{
  int YOffset; // eax
  unsigned int v3; // r9d
  int v4; // r8d
  int v5; // r10d
  int v6; // r10d
  char v7; // bl
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  __int64 v9; // rdi
  unsigned int v10; // eax
  char v11; // r8
  unsigned int v12; // esi
  unsigned int v13; // eax
  struct DirectUI::Element *v14; // [rsp+30h] [rbp+8h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(this[40]);
  v3 = *((_DWORD *)this + 106);
  v4 = v3 * *((_DWORD *)this + 103);
  if ( v4 < YOffset || (v5 = *((_DWORD *)this + 107), v3 + v4 > v5 + YOffset) || (v6 = v5 - v3, YOffset + v6 - v4 < v3) )
  {
    v10 = v4 + *((_DWORD *)this + 107);
    v11 = *((_BYTE *)this + 416);
    v12 = *((_DWORD *)this + 98) - 1;
    v13 = v10 / v3;
    if ( v13 < v12 )
      v12 = v13;
    v14 = 0LL;
    IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
      (IndividualConflictsDialogHWNDElement *)this,
      v12,
      v11,
      &v14);
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v14 + 168LL))(v14);
    DirectUI::BaseScrollViewer::SetYOffset(this[40], *((_DWORD *)this + 106) * (v12 + 1) - *((_DWORD *)this + 107));
  }
  else
  {
    v7 = *((_BYTE *)this + 416);
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                            (IndividualConflictsDialogHWNDElement *)this,
                            (v6 + YOffset) / v3);
    if ( v7 )
      v9 = *((_QWORD *)ConflictTileElement + 25);
    else
      v9 = *((_QWORD *)ConflictTileElement + 26);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
  }
}
