/*
 * XREFs of ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802EA650
 * Callers:
 *     ?_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802EA6F0 (-_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     IUnknown_GetParentWindow @ 0x1800A8E54 (IUnknown_GetParentWindow.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHInvokeCommandOnSelection @ 0x1804F8B0C (SHInvokeCommandOnSelection.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnRestore(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND hWnd; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    return SHInvokeCommandOnSelection((IUnknown *)a1[5].lpVtbl);
  hWnd = 0LL;
  IUnknown_GetParentWindow((IUnknown *)a1[5].lpVtbl, &hWnd);
  if ( ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x4215, (LPCWSTR)0x2304, 0x10034u) != 7 )
    return SHInvokeCommandOnSelection((IUnknown *)a1[5].lpVtbl);
  else
    return 0LL;
}
