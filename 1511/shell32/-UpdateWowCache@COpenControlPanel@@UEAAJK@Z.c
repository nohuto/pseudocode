/*
 * XREFs of ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z @ 0x1802D4230
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180061AE8 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180121A74 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall COpenControlPanel::UpdateWowCache(COpenControlPanel *this, unsigned int a2)
{
  unsigned int v4; // esi
  struct IEnumIDList *v6; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF
  struct IShellFolder2 *v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( (unsigned int)IsOS_OS_WOW6432() )
  {
    v4 = CPL_EnumObjects(a2 | *((_DWORD *)this + 10), (LPVOID *)&v8, &v6);
    if ( !v4 )
    {
      while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _BYTE *))v6->lpVtbl->Next)(
                 v6,
                 1LL,
                 &pv,
                 v9) )
        CoTaskMemFree(pv);
      ((void (__fastcall *)(struct IShellFolder2 *))v8->lpVtbl->Release)(v8);
      ((void (__fastcall *)(struct IEnumIDList *))v6->lpVtbl->Release)(v6);
    }
  }
  return v4;
}
