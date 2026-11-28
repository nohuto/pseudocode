/*
 * XREFs of ?ShowBrowserBar@CShellDispatch@@UEAAJPEAGUtagVARIANT@@PEAU2@@Z @ 0x180532DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellDispatch::ShowBrowserBar(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct tagVARIANT *a4)
{
  int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int16 v10; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int16 *v11; // [rsp+30h] [rbp-30h]
  __int16 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+42h] [rbp-1Eh]
  __int64 v14; // [rsp+4Ah] [rbp-16h]
  int v15; // [rsp+52h] [rbp-Eh]
  __int16 v16; // [rsp+56h] [rbp-Ah]

  if ( !a2 || !*a2 || !a4 )
    return 2147942487LL;
  a4->iVal = 0;
  a4->vt = 11;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v7 = IUnknown_QueryServiceForWebBrowserApp(*((_QWORD *)this + 9), &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &v9);
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0;
      v16 = 0;
      v10 = 8;
      v11 = a2;
      v12 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, __int16 *, struct tagVARIANT *, __int16 *))(*(_QWORD *)v9 + 440LL))(
             v9,
             &v10,
             a3,
             &v12);
      if ( v7 >= 0 )
        a4->iVal = -1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
