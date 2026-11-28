/*
 * XREFs of ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x18040D954
 * Callers:
 *     ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x18040D570 (-Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoBar::SetInfoBarMessage(IUnknown **this, IUnknown *a2)
{
  _QWORD *v2; // r14
  int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-30h] BYREF

  v2 = this + 26;
  IUnknown_Set(this + 26, a2);
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *, _BYTE *))(*(_QWORD *)*v2 + 24LL))(*v2, (char *)this + 192, v11);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)*v2 + 32LL))(*v2, &pv);
    if ( v4 >= 0 )
    {
      v5 = StrToID(L"Message");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      v7 = StrToID(L"InfoBarRoot");
      v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
      DirectUI::Element::SetAccName(v8, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
