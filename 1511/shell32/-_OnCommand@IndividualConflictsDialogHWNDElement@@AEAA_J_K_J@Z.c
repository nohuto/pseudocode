/*
 * XREFs of ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804781A0
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18047A260 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnCommand(
        IndividualConflictsDialogHWNDElement *this,
        unsigned __int64 a2)
{
  __int64 v2; // r14
  __int64 KeyFocusedElement; // rax
  DirectUI::Element *v5; // r12
  __int64 v6; // rsi
  __int64 ClassInfoPtr; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  void (__fastcall *v10)(DirectUI::Element *, DirectUI::Element **); // rbx
  HWND v11; // rcx
  _BYTE v13[8]; // [rsp+20h] [rbp-40h] BYREF
  DirectUI::Element *v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+38h] [rbp-28h]
  int v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    v11 = (HWND)*((_QWORD *)this + 36);
    goto LABEL_11;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = (DirectUI::Element *)KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
      if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, ClassInfoPtr) )
      {
        v15 = 0LL;
        v15 = *(_QWORD *)DirectUI::Button::Click(v13);
        v18 = 1LL;
        v19 = 0LL;
        LOBYTE(v16) = 0;
        DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)&v14, 1, 0);
        return v2;
      }
      v8 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v5 + 280LL))(v5);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 80LL))(
             v8,
             CheckboxElement::s_pClassInfo) )
      {
        v9 = *(_QWORD *)v5;
        v14 = v5;
        v16 = 1LL;
        LODWORD(v18) = 65549;
        v10 = *(void (__fastcall **)(DirectUI::Element *, DirectUI::Element **))(v9 + 72);
        WORD2(v18) = 0;
        v17 = 0;
        LOBYTE(v15) = 0;
        v10(v5, &v14);
        return v2;
      }
      v11 = (HWND)*((_QWORD *)this + 36);
LABEL_11:
      EndDialog(v11, 1LL);
      return 1LL;
    }
  }
  return v2;
}
