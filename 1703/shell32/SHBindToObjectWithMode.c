/*
 * XREFs of SHBindToObjectWithMode @ 0x1801EB3B4
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180439E18 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHBindToObjectWithMode(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, void **a4)
{
  HRESULT v6; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v9[4]; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  pbc = 0LL;
  v6 = CreateBindCtx(0, &pbc);
  if ( v6 >= 0 )
  {
    v9[1] = 0;
    v9[3] = 0;
    v9[0] = 16;
    v9[2] = 2;
    v6 = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))pbc->lpVtbl->SetBindOptions)(pbc, v9);
    if ( v6 < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)&pbc);
  }
  if ( v6 >= 0 )
  {
    v6 = SHBindToObject(0LL, pidl, pbc, &GUID_0000000b_0000_0000_c000_000000000046, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v6;
}
