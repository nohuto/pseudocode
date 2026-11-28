/*
 * XREFs of ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x1802369CC
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x180239428 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_RegisterAutoplayCanceller(CCDBurn *this)
{
  char *v2; // rbp
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-28h] BYREF
  LPMONIKER v4; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0LL;
  if ( CreateClassMoniker(&CLSID_CDBurn, &v4) >= 0 )
  {
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      if ( this )
        v2 = (char *)this + 96;
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE, __int64, char *, LPMONIKER, char *))pprot->lpVtbl->Register)(
        pprot,
        1LL,
        v2,
        v4,
        (char *)this + 1048);
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
    }
    ((void (__fastcall *)(LPMONIKER))v4->lpVtbl->Release)(v4);
  }
}
