/*
 * XREFs of ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18020CE44
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180290140 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x18028F5F0 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x18028F974 (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x18028FC34 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z @ 0x18028FF78 (-_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x18029289C (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     GetItemNamespaceCLSID @ 0x18050AE1C (GetItemNamespaceCLSID.c)
 */

__int64 __fastcall _BFSFHandleItemExpanding(struct BFSF *a1, struct tagNMTREEVIEWW *a2)
{
  HTREEITEM hItem; // rax
  HWND v6; // rcx
  struct _TREEITEM *v7; // rax
  ITEMIDLIST *v8; // r13
  int v9; // r12d
  unsigned int v10; // esi
  int v11; // esi
  int v12; // r12d
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  HTREEITEM v16; // rcx
  HWND v17; // rcx
  int v18; // [rsp+30h] [rbp-89h]
  void *ppvItem; // [rsp+38h] [rbp-81h] BYREF
  IShellFolder *psfParent; // [rsp+40h] [rbp-79h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-71h] BYREF
  __int64 v22; // [rsp+50h] [rbp-69h] BYREF
  LPARAM lParam; // [rsp+58h] [rbp-61h] BYREF
  HTREEITEM v24; // [rsp+60h] [rbp-59h]
  int v25; // [rsp+68h] [rbp-51h]
  int v26; // [rsp+6Ch] [rbp-4Dh]
  int v27; // [rsp+84h] [rbp-35h]
  int v28; // [rsp+90h] [rbp-29h] BYREF
  __int64 v29; // [rsp+98h] [rbp-21h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-19h]
  _BYTE v31[4]; // [rsp+A8h] [rbp-11h] BYREF
  _BYTE v32[4]; // [rsp+ACh] [rbp-Dh] BYREF
  _QWORD v33[2]; // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v34[2]; // [rsp+C0h] [rbp+7h] BYREF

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
  v18 = 0;
  if ( (*((_DWORD *)a1 + 10) & 0x2000) != 0 )
    v10 = 608;
  else
    v10 = (*((_DWORD *)a1 + 10) & 0x4000 | 0x2000u) >> 8;
  if ( *((_DWORD *)a1 + 28) )
    v10 |= 0x80u;
  if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, _QWORD, __int64 *))psfParent->lpVtbl->EnumObjects)(
         psfParent,
         *((_QWORD *)a1 + 8),
         v10,
         &v22) )
  {
    ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    goto LABEL_8;
  }
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v22 + 24LL))(v22, 1LL, &pidl) )
  {
    if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) < 0 )
      goto LABEL_55;
    v11 = -1;
    v12 = 1;
    if ( (*((_BYTE *)a1 + 40) & 2) != 0 )
    {
      if ( (int)GetItemNamespaceCLSID(ppvItem, &v29) < 0 )
        goto LABEL_44;
      v13 = v29 - *(_QWORD *)&CLSID_NetworkServer.Data1;
      if ( v29 == *(_QWORD *)&CLSID_NetworkServer.Data1 )
        v13 = v30 - *(_QWORD *)CLSID_NetworkServer.Data4;
      if ( !v13 )
        goto LABEL_37;
      v14 = v29 - *(_QWORD *)&CLSID_NetworkDomain.Data1;
      if ( v29 == *(_QWORD *)&CLSID_NetworkDomain.Data1 )
        v14 = v30 - *(_QWORD *)CLSID_NetworkDomain.Data4;
      goto LABEL_29;
    }
    if ( (*((_DWORD *)a1 + 10) & 0x1000) != 0 )
    {
      if ( (int)GetItemNamespaceCLSID(ppvItem, v33) < 0 )
        goto LABEL_44;
      v14 = v33[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
      if ( v33[0] == *(_QWORD *)&CLSID_NetworkServer.Data1 )
        v14 = v33[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
LABEL_29:
      if ( v14 )
        goto LABEL_44;
LABEL_42:
      v11 = 0;
      goto LABEL_44;
    }
    if ( (*((_DWORD *)a1 + 10) & 0x2000) != 0 )
    {
      if ( (*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvItem + 48LL))(
             ppvItem,
             0x10000000LL,
             v32) != 1 )
      {
        if ( (int)IUnknown_GetClassID(psfParent, v34) < 0 )
          goto LABEL_44;
        v15 = v34[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
        if ( v34[0] == *(_QWORD *)&CLSID_NetworkServer.Data1 )
          v15 = v34[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
        if ( v15 )
          goto LABEL_44;
LABEL_37:
        v12 = 0;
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
    v11 = 1;
LABEL_44:
    if ( (*((_BYTE *)a1 + 40) & 9) != 0
      && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 1342177280LL, &v28) >= 0 )
    {
      v12 = (v28 & 0x50000000) != 0 ? v12 : 0;
    }
    if ( v11 == -1 && (*((_DWORD *)a1 + 10) & 0x4000) != 0 )
      v11 = (*(__int64 (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvItem + 48LL))(
              ppvItem,
              0x20000000LL,
              v31) == 0;
    if ( v12 )
    {
      v9 = v18;
      if ( _BFSFAddItemToTree(
             *((HWND *)a1 + 9),
             a2->itemNew.hItem,
             (struct IShellItem *)ppvItem,
             (const struct _ITEMIDLIST_RELATIVE *)pidl,
             v11) )
      {
        v9 = ++v18;
      }
    }
    else
    {
      v9 = v18;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_55:
    CoTaskMemFree((LPVOID)pidl);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  _BFSFSort(a1, a2->itemNew.hItem, psfParent);
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  CoTaskMemFree(v8);
  if ( !v9 )
  {
    v16 = a2->itemNew.hItem;
    v27 = 0;
    v24 = v16;
    v17 = (HWND)*((_QWORD *)a1 + 9);
    LODWORD(lParam) = 80;
    SendMessageW(v17, 0x113Fu, 0LL, (LPARAM)&lParam);
  }
  return 1LL;
}
