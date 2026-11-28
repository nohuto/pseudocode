/*
 * XREFs of ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x18027783C
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18027A118 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCDBurn::_RegisterAutoplayCanceller(CCDBurn *this)
{
  char *v2; // rbx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-28h] BYREF
  LPMONIKER ppmk; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0LL;
  if ( CreateClassMoniker(&CLSID_CDBurn, &ppmk) >= 0 )
  {
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      if ( this )
        v2 = (char *)this + 96;
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE, __int64, char *, LPMONIKER, char *))pprot->lpVtbl->Register)(
        pprot,
        1LL,
        v2,
        ppmk,
        (char *)this + 1048);
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
    }
    ((void (__fastcall *)(LPMONIKER))ppmk->lpVtbl->Release)(ppmk);
  }
}
