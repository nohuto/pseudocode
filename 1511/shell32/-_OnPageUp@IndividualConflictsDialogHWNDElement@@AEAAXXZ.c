/*
 * XREFs of ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180478DE0
 * Callers:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180478A2C (-_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804770BC (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180477270 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnPageUp(DirectUI::BaseScrollViewer **this)
{
  int YOffset; // eax
  unsigned int v3; // r10d
  int v4; // r9d
  char v5; // bl
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  __int64 v7; // rdi
  unsigned int v8; // ecx
  unsigned int v9; // ebp
  char v10; // r8
  struct DirectUI::Element *v11; // [rsp+30h] [rbp+8h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(this[40]);
  v3 = *((_DWORD *)this + 106);
  v4 = v3 * *((_DWORD *)this + 103);
  if ( v4 < YOffset || v3 + v4 > YOffset + *((_DWORD *)this + 107) || v4 - YOffset < v3 )
  {
    v8 = *((_DWORD *)this + 107);
    if ( v4 > v8 )
      v9 = (v4 + v3 - v8 - 1) / v3;
    else
      v9 = 0;
    v10 = *((_BYTE *)this + 416);
    v11 = 0LL;
    IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
      (IndividualConflictsDialogHWNDElement *)this,
      v9,
      v10,
      &v11);
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v11 + 168LL))(v11);
    DirectUI::BaseScrollViewer::SetYOffset(this[40], v9 * *((_DWORD *)this + 106));
  }
  else
  {
    v5 = *((_BYTE *)this + 416);
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                            (IndividualConflictsDialogHWNDElement *)this,
                            (YOffset + v3 - 1) / v3);
    if ( v5 )
      v7 = *((_QWORD *)ConflictTileElement + 25);
    else
      v7 = *((_QWORD *)ConflictTileElement + 26);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
  }
}
