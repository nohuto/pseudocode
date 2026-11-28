/*
 * XREFs of ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x18036B860
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803676B0 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x180367D20 (-_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_SetButtons(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  int v4; // ecx
  int v5; // esi
  _QWORD *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rdi
  bool v9; // dl
  int v11; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, int *))(*(_QWORD *)a3 + 24LL))(a3, &v11);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = 0;
  v6 = &unk_18068A400;
  do
  {
    v7 = StrToID(v6[1]);
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    if ( (*(_DWORD *)v6 & v11) != 0 )
    {
      v4 = DirectUI::Element::SetLayoutPos(Descendent, 1);
      if ( v4 < 0 )
        goto LABEL_9;
      v9 = 1;
    }
    else
    {
      v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( v4 < 0 )
        goto LABEL_9;
      v9 = 0;
    }
    v4 = DirectUI::Element::SetEnabled(Descendent, v9);
LABEL_9:
    ++v5;
    v6 += 2;
  }
  while ( (unsigned __int64)v5 < 9 );
  if ( v4 >= 0 && (v11 & 0x100) != 0 )
    return (unsigned int)ConfirmationInterruptElement::_InitializeDoForAllCheckbox(this, v11 & 1);
  return (unsigned int)v4;
}
