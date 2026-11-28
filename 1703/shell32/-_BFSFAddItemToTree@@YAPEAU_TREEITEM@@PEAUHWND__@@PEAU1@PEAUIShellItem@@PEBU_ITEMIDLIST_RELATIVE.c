/*
 * XREFs of ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x180245A94
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18018C500 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180246718 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x1800C4388 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

struct _TREEITEM *__fastcall _BFSFAddItemToTree(
        HWND hWnd,
        struct _TREEITEM *a2,
        struct IShellItem *a3,
        const ITEMIDLIST *a4,
        int a5)
{
  LRESULT v8; // rsi
  int v10; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-71h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-69h] BYREF
  void *ppv; // [rsp+40h] [rbp-61h] BYREF
  __int64 v15; // [rsp+48h] [rbp-59h] BYREF
  LPARAM lParam[2]; // [rsp+50h] [rbp-51h] BYREF
  int v17; // [rsp+60h] [rbp-41h]
  __int64 v18; // [rsp+78h] [rbp-29h]
  int v19; // [rsp+84h] [rbp-1Dh]
  int v20; // [rsp+88h] [rbp-19h]
  int v21; // [rsp+8Ch] [rbp-15h]
  LPITEMIDLIST v22; // [rsp+90h] [rbp-11h]

  v8 = 0LL;
  memset_0(lParam, 0, 0x60uLL);
  v17 = 103;
  v19 = -1;
  v20 = -1;
  v18 = -1LL;
  v21 = a5;
  lParam[0] = (LPARAM)a2;
  lParam[1] = -65535LL;
  if ( a3 )
  {
    ppv = a3;
    ((void (__fastcall *)(struct IShellItem *))a3->lpVtbl->AddRef)(a3);
    ppidl = 0LL;
  }
  else
  {
    ppidl = 0LL;
    if ( SHCreateItemFromIDList(a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
      return (struct _TREEITEM *)v8;
  }
  v10 = ConvertItemEnumMode(FEM_NAVIGATION, (struct IShellItem *)ppv, 1, (struct IShellItem **)&punk);
  if ( v10 >= 0 )
  {
    if ( a3 )
    {
      v10 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
              punk,
              &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
              &v15);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v15 + 32LL))(
                v15,
                0LL,
                0LL,
                &ppidl);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    else
    {
      v10 = SHGetIDListFromObject(punk, &ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v10 >= 0 )
  {
    v22 = ppidl;
    v8 = SendMessageW(hWnd, 0x1132u, 0LL, (LPARAM)lParam);
    if ( !v8 )
      CoTaskMemFree(ppidl);
  }
  return (struct _TREEITEM *)v8;
}
