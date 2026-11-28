/*
 * XREFs of ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FC204
 * Callers:
 *     SHELL32_CreateFileFolderContextMenu @ 0x180260910 (SHELL32_CreateFileFolderContextMenu.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030E30 (SHCreateDefaultContextMenu.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FBFD4 (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CreateFileFolderContextMenu(
        struct IUnknown *a1,
        const ITEMIDLIST *a2,
        HWND a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT v8; // edi
  CDefBackgroundMenuCB *v9; // rax
  IContextMenuCB *v10; // rbx
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-51h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-1h] BYREF
  IShellFolder *v14; // [rsp+88h] [rbp+7h] BYREF

  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellFolder **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v14);
  if ( v8 >= 0 )
  {
    hKey = 0LL;
    RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &hKey);
    v9 = (CDefBackgroundMenuCB *)DirectUI::HAllocAndZero((DirectUI *)0x18);
    if ( v9 )
      v10 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(v9, a2);
    else
      v10 = 0LL;
    if ( v10 )
    {
      pdcm.cidl = 0;
      pdcm.apidl = 0LL;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.psf = v14;
      pdcm.aKeys = &hKey;
      pdcm.hwnd = a3;
      pdcm.pcmcb = v10;
      pdcm.pidlFolder = a2;
      pdcm.cKeys = 1;
      v8 = SHCreateDefaultContextMenu(&pdcm, a4, ppv);
      ((void (__fastcall *)(IContextMenuCB *))v10->lpVtbl->Release)(v10);
    }
    else
    {
      v8 = -2147024882;
    }
    RegCloseKey(hKey);
    ((void (__fastcall *)(IShellFolder *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)v8;
}
