/*
 * XREFs of ?_OnUpdate@CBriefcaseViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802F9A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHInvokeCommandOnSelection @ 0x1804F8B0C (SHInvokeCommandOnSelection.c)
 */

__int64 __fastcall CBriefcaseViewCB::_OnUpdate(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  struct IUnknownVtbl *lpVtbl; // rcx
  int v6; // [rsp+40h] [rbp-238h] BYREF
  _DWORD v7[3]; // [rsp+44h] [rbp-234h] BYREF
  unsigned __int16 v8[264]; // [rsp+50h] [rbp-228h] BYREF

  lpVtbl = a1[11].lpVtbl;
  v6 = 0;
  v7[0] = 0;
  CFSFolder::_GetPath((CFSFolder *)lpVtbl, v8);
  if ( !v8[0]
    || (unsigned int)((__int64 (__fastcall *)(unsigned __int16 *, int *, __int64, _DWORD *, int, int, int, _QWORD))ZoneCheckUrlExW)(
                       v8,
                       &v6,
                       4LL,
                       v7,
                       4,
                       6148,
                       14,
                       0LL) )
  {
    return 2147500037LL;
  }
  else
  {
    return SHInvokeCommandOnSelection((IUnknown *)a1[5].lpVtbl);
  }
}
