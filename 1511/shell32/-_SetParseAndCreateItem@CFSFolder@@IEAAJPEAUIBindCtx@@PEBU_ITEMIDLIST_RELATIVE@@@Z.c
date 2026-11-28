/*
 * XREFs of ?_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C2D8
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180422470 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     SHBindToFolderIDListParentEx @ 0x180111C00 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_SetParseAndCreateItem(CFSFolder *this, struct IBindCtx *a2, const ITEMIDLIST *a3)
{
  int v6; // esi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-30h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-28h] BYREF
  void *v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-10h] BYREF

  v6 = 0;
  if ( !(unsigned int)BindCtx_ContainsObject((__int64)a2, (__int64)L"Parse Translate Aliases")
    && (int)GetObjectFromBindCtx(a2, L"ParseAndCreateItem", &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v10) >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(CFSFolder *, GUID *, IShellFolder **))this)(
           this,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &psfRoot);
    if ( v6 >= 0 )
    {
      if ( SHBindToFolderIDListParentEx(
             psfRoot,
             a3,
             a2,
             &GUID_ff314a1e_06fa_4f3a_84be_7aa1c6be2470,
             (void **)SecuritySet,
             &ppidlLast) >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               ppidlLast,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v11);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 24LL))(v10, v11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
