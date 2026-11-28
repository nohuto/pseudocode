/*
 * XREFs of ?_OnUpdate@CBriefcaseViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803DE5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x1802D2154 (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 */

__int64 __fastcall CBriefcaseViewCB::_OnUpdate(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  struct IUnknownVtbl *lpVtbl; // rcx
  int v7; // [rsp+40h] [rbp-238h] BYREF
  _DWORD v8[3]; // [rsp+44h] [rbp-234h] BYREF
  unsigned __int16 v9[264]; // [rsp+50h] [rbp-228h] BYREF

  lpVtbl = a1[11].lpVtbl;
  v8[0] = 0;
  v7 = 0;
  CFSFolder::_GetPath((CFSFolder *)lpVtbl, v9);
  if ( !v9[0]
    || (unsigned int)((__int64 (__fastcall *)(unsigned __int16 *, _DWORD *, __int64, int *, int, int, int, _QWORD))ZoneCheckUrlExW)(
                       v9,
                       v8,
                       4LL,
                       &v7,
                       4,
                       6148,
                       14,
                       0LL) )
  {
    return 2147500037LL;
  }
  else
  {
    return SHInvokeCommandOnSelection((struct IUnknown *)a1[5].lpVtbl, a2, 1u, (__int64)"update");
  }
}
