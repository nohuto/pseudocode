/*
 * XREFs of ReparseRelativeIDListAndCreateItem @ 0x1804F1DD8
 * Callers:
 *     ReparseRelativeIDListFromFolder @ 0x1804F1EAC (ReparseRelativeIDListFromFolder.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ReparseRelativeIDListInternal @ 0x1800F9E30 (ReparseRelativeIDListInternal.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParent @ 0x180111700 (SHBindToFolderIDListParent.c)
 */

__int64 __fastcall ReparseRelativeIDListAndCreateItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        IShellFolder *a3,
        char a4,
        LPCITEMIDLIST pidl,
        void *ppv)
{
  void **v6; // rdi
  int v8; // esi
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-18h] BYREF

  v6 = (void **)ppv;
  *(_QWORD *)ppv = 0LL;
  v8 = ReparseRelativeIDListInternal(a1, a2, (__int64)a3, a3, a4, 0LL, (LPVOID *)&pidl);
  if ( v8 >= 0 )
  {
    v8 = SHBindToFolderIDListParent(a3, pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v8 >= 0 )
    {
      v8 = SHCreateItemWithParent(0LL, (IShellFolder *)ppv, ppidlLast, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v8;
}
