/*
 * XREFs of ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1804829A0
 * Callers:
 *     ?ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem@@W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180482A6C (-ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem.c)
 * Callees:
 *     SHBindToFolderIDListParent @ 0x18005BF20 (SHBindToFolderIDListParent.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800EC3C0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ReparseRelativeIDListAndCreateItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        IShellFolder *a3,
        char a4,
        __int64 a5,
        void **ppvItem)
{
  int v7; // ebx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-38h] BYREF
  void *ppv; // [rsp+48h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-28h] BYREF

  *ppvItem = 0LL;
  v7 = ReparseRelativeIDListInternal(a1, a2, (__int64)a3, a3, a4, 0LL, (void **)&pidl);
  if ( v7 >= 0 )
  {
    v7 = SHBindToFolderIDListParent(a3, pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemWithParent(
             0LL,
             (IShellFolder *)ppv,
             ppidlLast,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             ppvItem);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v7;
}
