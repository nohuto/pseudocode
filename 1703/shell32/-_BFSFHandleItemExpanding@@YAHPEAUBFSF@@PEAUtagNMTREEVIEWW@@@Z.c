/*
 * XREFs of ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18018C500
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180246510 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x18008F270 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18023827C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180245788 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x180245A94 (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180245CF0 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z @ 0x180246358 (-_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x1802489F4 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall _BFSFHandleItemExpanding(struct BFSF *a1, struct tagNMTREEVIEWW *a2)
{
  HTREEITEM hItem; // rax
  HWND v6; // rcx
  struct _TREEITEM *v7; // rax
  ITEMIDLIST *v8; // r15
  int v9; // r12d
  unsigned int v10; // edx
  __int64 v11; // r8
  int v12; // esi
  int v13; // r14d
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  HTREEITEM v17; // rcx
  HWND v18; // rcx
  void *ppvItem; // [rsp+30h] [rbp-69h] BYREF
  IShellFolder *psfParent; // [rsp+38h] [rbp-61h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-59h] BYREF
  __int64 v22; // [rsp+48h] [rbp-51h] BYREF
  LPARAM lParam; // [rsp+50h] [rbp-49h] BYREF
  HTREEITEM v24; // [rsp+58h] [rbp-41h]
  int v25; // [rsp+60h] [rbp-39h]
  int v26; // [rsp+64h] [rbp-35h]
  int v27; // [rsp+7Ch] [rbp-1Dh]
  int v28; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v29[4]; // [rsp+8Ch] [rbp-Dh] BYREF
  _BYTE v30[8]; // [rsp+90h] [rbp-9h] BYREF
  struct _GUID v31; // [rsp+98h] [rbp-1h] BYREF
  struct _GUID v32; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD v33[2]; // [rsp+B8h] [rbp+1Fh] BYREF

  if ( a2->action != 2 )
    return 0LL;
  if ( (a2->itemNew.state & 0x40) != 0 )
    return 0LL;
  hItem = a2->itemNew.hItem;
  v25 = 64;
  v26 = 64;
  v6 = (HWND)*((_QWORD *)a1 + 9);
  v24 = hItem;
  LODWORD(lParam) = 8;
  SendMessageW(v6, 0x113Fu, 0LL, (LPARAM)&lParam);
  if ( !a2->itemNew.hItem )
  {
    v7 = (struct _TREEITEM *)SendMessageW(*((HWND *)a1 + 9), 0x110Au, 9uLL, 0LL);
    a2->itemNew.hItem = v7;
    if ( !v7 )
      return 0LL;
  }
  v8 = (ITEMIDLIST *)_BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), a2->itemNew.hItem);
  if ( !v8 )
    return 0LL;
  if ( SHBindToObject(0LL, v8, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfParent) < 0 )
  {
LABEL_8:
    CoTaskMemFree(v8);
    return 0LL;
  }
  v9 = 0;
  if ( (*((_DWORD *)a1 + 10) & 0x2000) != 0 )
    v10 = 608;
  else
    v10 = (*((_DWORD *)a1 + 10) & 0x4000 | 0x2000u) >> 8;
  v11 = v10;
  LODWORD(v11) = v10 | 0x80;
  if ( !*((_DWORD *)a1 + 28) )
    v11 = v10;
  if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psfParent->lpVtbl->EnumObjects)(
         psfParent,
         *((_QWORD *)a1 + 8),
         v11,
         &v22) )
  {
    ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    goto LABEL_8;
  }
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v22 + 24LL))(v22, 1LL, &pidl) )
  {
    if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) < 0 )
      goto LABEL_54;
    v12 = -1;
    v13 = 1;
    if ( (*((_BYTE *)a1 + 40) & 2) != 0 )
    {
      if ( (int)GetItemNamespaceCLSID((struct IShellItem *)ppvItem, &v31) < 0 )
        goto LABEL_44;
      v14 = *(_QWORD *)&v31.Data1 - *(_QWORD *)&CLSID_NetworkServer.Data1;
      if ( *(_QWORD *)&v31.Data1 == *(_QWORD *)&CLSID_NetworkServer.Data1 )
        v14 = *(_QWORD *)v31.Data4 - *(_QWORD *)CLSID_NetworkServer.Data4;
      if ( !v14 )
        goto LABEL_37;
      v15 = *(_QWORD *)&v31.Data1 - *(_QWORD *)&CLSID_NetworkDomain.Data1;
      if ( *(_QWORD *)&v31.Data1 == *(_QWORD *)&CLSID_NetworkDomain.Data1 )
        v15 = *(_QWORD *)v31.Data4 - *(_QWORD *)CLSID_NetworkDomain.Data4;
      goto LABEL_29;
    }
    if ( (*((_DWORD *)a1 + 10) & 0x1000) != 0 )
    {
      if ( (int)GetItemNamespaceCLSID((struct IShellItem *)ppvItem, &v32) < 0 )
        goto LABEL_44;
      v15 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&CLSID_NetworkServer.Data1;
      if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&CLSID_NetworkServer.Data1 )
        v15 = *(_QWORD *)v32.Data4 - *(_QWORD *)CLSID_NetworkServer.Data4;
LABEL_29:
      if ( v15 )
        goto LABEL_44;
LABEL_42:
      v12 = 0;
      goto LABEL_44;
    }
    if ( (*((_DWORD *)a1 + 10) & 0x2000) != 0 )
    {
      if ( (*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvItem + 48LL))(
             ppvItem,
             0x10000000LL,
             v29) != 1 )
      {
        if ( (int)IUnknown_GetClassID(psfParent, v33) < 0 )
          goto LABEL_44;
        v16 = v33[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
        if ( v33[0] == *(_QWORD *)&CLSID_NetworkServer.Data1 )
          v16 = v33[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
        if ( v16 )
          goto LABEL_44;
LABEL_37:
        v13 = 0;
        goto LABEL_44;
      }
      goto LABEL_42;
    }
    if ( !(unsigned int)IsFileJunctionOrFolderShortcutItem((struct IShellItem *)ppvItem) )
      goto LABEL_44;
    if ( (*((_DWORD *)a1 + 10) & 0x10000) == 0 && !(unsigned int)_TreatAsFolder((struct IShellItem *)ppvItem) )
    {
      if ( (*((_DWORD *)a1 + 10) & 0x4000) == 0 )
        goto LABEL_37;
      goto LABEL_42;
    }
    v12 = 1;
LABEL_44:
    if ( (*((_BYTE *)a1 + 40) & 9) != 0
      && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 1342177280LL, &v28) >= 0 )
    {
      v13 = (v28 & 0x50000000) != 0 ? v13 : 0;
    }
    if ( v12 == -1 && (*((_DWORD *)a1 + 10) & 0x4000) != 0 )
      v12 = (*(__int64 (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvItem + 48LL))(
              ppvItem,
              0x20000000LL,
              v30) == 0;
    if ( v13 )
    {
      if ( _BFSFAddItemToTree(
             *((HWND *)a1 + 9),
             a2->itemNew.hItem,
             (struct IShellItem *)ppvItem,
             (const struct _ITEMIDLIST_RELATIVE *)pidl,
             v12) )
      {
        ++v9;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_54:
    CoTaskMemFree((LPVOID)pidl);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  _BFSFSort(a1, a2->itemNew.hItem, psfParent);
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  CoTaskMemFree(v8);
  if ( !v9 )
  {
    v17 = a2->itemNew.hItem;
    v27 = 0;
    v24 = v17;
    v18 = (HWND)*((_QWORD *)a1 + 9);
    LODWORD(lParam) = 80;
    SendMessageW(v18, 0x113Fu, 0LL, (LPARAM)&lParam);
  }
  return 1LL;
}
