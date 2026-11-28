/*
 * XREFs of SHBindToObjectWithMode @ 0x180246584
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B26C0 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHBindToObjectWithMode(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, void **a4)
{
  int v6; // esi
  IBindCtx *pbc; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = BindCtx_SetMode(0LL, 2, &pbc);
  if ( v6 >= 0 )
  {
    v6 = SHBindToObject(0LL, pidl, pbc, &GUID_0000000b_0000_0000_c000_000000000046, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v6;
}
