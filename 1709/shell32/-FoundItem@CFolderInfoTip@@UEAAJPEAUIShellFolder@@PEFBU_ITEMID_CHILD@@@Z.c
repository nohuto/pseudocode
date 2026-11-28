/*
 * XREFs of ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18033BAA0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z @ 0x1801ABB3C (-GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x18033C0EC (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x18033C5C8 (-_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderInfoTip::FoundItem(CFolderInfoTip *this, struct IShellFolder *a2, ITEMIDLIST *a3)
{
  unsigned int v6; // r9d
  const struct _tagpropertykey *v7; // r8
  struct IShellFolder2 *v9; // [rsp+30h] [rbp-248h] BYREF
  unsigned int v10[2]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  ++*((_DWORD *)this + 13);
  if ( *((_DWORD *)this + 15) == 1 )
  {
    v10[0] = 0;
    _GetAttributesFromFolderAndIDList(a2, a3, (struct IBindCtx *)a3, 0x80000, v10);
    if ( v10[0] != 0x80000
      && DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 1LL, pszPath, 0x104u) >= 0 )
    {
      CFolderInfoTip::_BufferInsert(
        (CFolderInfoTip *)((char *)this - 24),
        (unsigned __int16 *)this + 32,
        (unsigned int *)this + 46,
        v6,
        pszPath,
        *((_DWORD *)this + 13));
    }
  }
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder2 **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v9) >= 0 )
  {
    if ( (int)GetUInt64Property(v9, (const struct _ITEMID_CHILD *)a3, v7, (unsigned __int64 *)v10) >= 0 )
      *((_QWORD *)this + 5) += *(_QWORD *)v10;
    ((void (__fastcall *)(struct IShellFolder2 *))v9->lpVtbl->Release)(v9);
  }
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
}
