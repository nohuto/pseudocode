/*
 * XREFs of GetRealIDL @ 0x180209588
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180209984 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180209514 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18020C838 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x18020D1E0 (DisplayNameOfW.c)
 */

__int64 __fastcall GetRealIDL(__int64 a1, struct IShellFolder *a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  struct IBindCtx *v8; // r8
  unsigned int v9; // r9d
  int v10; // esi
  __int64 v11; // r8
  LPITEMIDLIST v12; // rax
  unsigned int v14; // [rsp+40h] [rbp-268h] BYREF
  __int64 v15; // [rsp+48h] [rbp-260h] BYREF
  _BYTE v16[528]; // [rsp+50h] [rbp-258h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v15) < 0 )
  {
    if ( !a3
      || !a3->mkid.cb
      || (v14 = 0, _GetAttributesFromFolderAndIDList(a2, (const struct _ITEMIDLIST_RELATIVE *)a3, v8, v9, &v14), !v14)
      && !_IsFilePlaceholder(a2, a3)
      || (v10 = DisplayNameOfW(a2, a3, v11, v16), v10 >= 0)
      && (v10 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v16, 0LL, a4, 0LL), v10 == -2147467263) )
    {
      v12 = ILCloneFirst(a3);
      *a4 = v12;
      return v12 == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, const ITEMIDLIST *, LPITEMIDLIST *))(*(_QWORD *)v15 + 24LL))(
            v15,
            a1,
            a3,
            a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v10;
}
