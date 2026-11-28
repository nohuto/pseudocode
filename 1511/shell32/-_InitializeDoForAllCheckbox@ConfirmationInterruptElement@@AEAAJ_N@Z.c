/*
 * XREFs of ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x180367D20
 * Callers:
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x18036B860 (-_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18035A608 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_InitializeDoForAllCheckbox(
        ConfirmationInterruptElement *this,
        char a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbp
  int v7; // esi
  __int64 v8; // r9
  bool v9; // bl
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  struct DirectUI::Value *v12; // rbx
  const struct DirectUI::PropertyInfo *v13; // rax
  BOOL v15; // [rsp+30h] [rbp-28h] BYREF
  DirectUI::Value *v16; // [rsp+38h] [rbp-20h] BYREF

  v4 = StrToID(L"eltInterruptDoForAll");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
  v7 = DirectUI::Element::SetEnabled(v6, 1);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v9 = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
                  L"ConfirmationCheckBoxDoForAll",
                  v8,
                  &v15) >= 0 )
        v9 = v15;
      v7 = DirectUI::Element::SetSelected(v6, v9);
    }
    v10 = StrToID(L"eltInterruptDoForAllLabel");
    v11 = DirectUI::Element::FindDescendent(v6, v10);
    v16 = 0LL;
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v11 + 24LL))(v11, &v16) )
    {
      v12 = v16;
      v13 = DirectUI::Element::AccNameProp();
      DirectUI::Element::SetValue(v6, v13, 1, v12);
    }
    CValuePtr::Release(&v16);
  }
  return (unsigned int)v7;
}
