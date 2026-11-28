/*
 * XREFs of ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803551D0
 * Callers:
 *     ?_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180355270 (-_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18012024C (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x1802D2154 (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnRestore(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND hWnd; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    return SHInvokeCommandOnSelection((struct IUnknown *)a1[5].lpVtbl, a2, 2u, (__int64)"undelete");
  hWnd = 0LL;
  IUnknown_GetParentWindow((struct IUnknown *)a1[5].lpVtbl, &hWnd);
  if ( ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x4215, (LPCWSTR)0x2304, 0x10034u) != 7 )
    return SHInvokeCommandOnSelection((struct IUnknown *)a1[5].lpVtbl, a2, 2u, (__int64)"undelete");
  else
    return 0LL;
}
