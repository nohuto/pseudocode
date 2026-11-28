/*
 * XREFs of ?_SetDescription@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z @ 0x18036BCBC
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803676B0 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_SetDescription(
        ConfirmationInterruptElement *this,
        struct IConfirmationInterrupt *a2)
{
  int v4; // ebx
  const unsigned __int16 *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v4 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v4 >= 0 )
  {
    v5 = (const unsigned __int16 *)pv;
    v6 = StrToID(L"eltInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    v4 = DirectUI::Element::SetContentString(Descendent, v5);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v4;
}
