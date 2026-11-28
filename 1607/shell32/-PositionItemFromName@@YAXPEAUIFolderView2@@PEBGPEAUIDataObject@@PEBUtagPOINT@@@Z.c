/*
 * XREFs of ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18044A700
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x18044AC84 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180158134 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHSimpleIDListFromPath @ 0x1802A3EF0 (SHSimpleIDListFromPath.c)
 */

void __fastcall PositionItemFromName(
        struct IFolderView2 *a1,
        PCWSTR pszPath,
        struct IDataObject *a3,
        const struct tagPOINT *a4)
{
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rbx
  void *ppv; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-40h] BYREF

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v8 = SHSimpleIDListFromPath(pszPath);
  v9 = (ITEMIDLIST *)v8;
  if ( v8 )
  {
    if ( SHBindToParent(v8, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
    {
      MoveAndPositionItems(
        a1,
        (struct IShellFolder *)ppv,
        (const struct _ITEMID_CHILD *const *)&ppidlLast,
        1u,
        a3,
        a4,
        -1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v9);
  }
}
