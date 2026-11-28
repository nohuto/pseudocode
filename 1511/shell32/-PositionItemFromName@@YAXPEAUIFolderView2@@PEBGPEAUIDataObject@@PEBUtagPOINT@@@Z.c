/*
 * XREFs of ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180448720
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180449334 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHSimpleIDListFromPath @ 0x180247B70 (SHSimpleIDListFromPath.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180448608 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 */

void __fastcall PositionItemFromName(
        struct IFolderView2 *a1,
        PCWSTR pszPath,
        struct IDataObject *a3,
        const struct tagPOINT *a4)
{
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rsi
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
