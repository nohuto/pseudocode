/*
 * XREFs of IPropertyStore_GetItem @ 0x180576DC4
 * Callers:
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180080C10 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 * Callees:
 *     PropVariantToIDList @ 0x180039E6C (PropVariantToIDList.c)
 *     PropVariantClear_0 @ 0x1801CE692 (PropVariantClear_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetItem(__int64 *a1, __int64 a2, const ITEMIDLIST *a3, void **a4)
{
  __int64 v4; // rax
  int v6; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp+18h] BYREF

  pidl = a3;
  *a4 = 0LL;
  v4 = *a1;
  pidl = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v4 + 40))(
         a1,
         &PKEY_AppUserModel_BestShortcut,
         &pvar);
  if ( v6 >= 0 )
  {
    v6 = PropVariantToIDList(&pvar.vt, (LPITEMIDLIST *)&pidl);
    PropVariantClear_0(&pvar);
  }
  if ( v6 >= 0 )
  {
    v6 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, a4);
    ILFree((LPITEMIDLIST)pidl);
  }
  return (unsigned int)v6;
}
