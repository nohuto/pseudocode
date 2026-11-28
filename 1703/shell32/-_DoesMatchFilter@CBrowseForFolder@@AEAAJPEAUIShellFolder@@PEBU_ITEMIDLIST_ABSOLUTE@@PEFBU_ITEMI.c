/*
 * XREFs of ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x180190CDC
 * Callers:
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802487C4 (-_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 * Callees:
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18008F1F4 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemWithParent @ 0x18008F270 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18023827C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180245788 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?ItemIsUrl@@YAHPEAUIShellItem@@@Z @ 0x1802457EC (-ItemIsUrl@@YAHPEAUIShellItem@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x1802489F4 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

_BOOL8 __fastcall CBrowseForFolder::_DoesMatchFilter(
        CBrowseForFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4,
        int a5)
{
  BOOL v6; // ebx
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rdx
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v18; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0;
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) < 0 )
    return v6;
  v7 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v7 & 2) != 0 )
  {
    if ( (int)GetItemNamespaceCLSID(ppvItem, &v18) >= 0 )
    {
      v8 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&CLSID_NetworkServer.Data1;
      if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&CLSID_NetworkServer.Data1 )
        v8 = *(_QWORD *)v18.Data4 - *(_QWORD *)CLSID_NetworkServer.Data4;
      if ( !v8 )
        v6 = 1;
    }
    goto LABEL_35;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    if ( (int)SHGetTargetItem(ppvItem, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v16) < 0 )
      goto LABEL_19;
    if ( (int)GetItemNamespaceCLSID(v16, &v18) >= 0 )
    {
      v9 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&CLSID_NetworkShare.Data1;
      if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&CLSID_NetworkShare.Data1 )
        v9 = *(_QWORD *)v18.Data4 - *(_QWORD *)CLSID_NetworkShare.Data4;
      if ( !v9 )
        goto LABEL_17;
      v10 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&CLSID_ShellFSFolder.Data1;
      if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&CLSID_ShellFSFolder.Data1 )
        v10 = *(_QWORD *)v18.Data4 - *(_QWORD *)CLSID_ShellFSFolder.Data4;
      if ( !v10 )
LABEL_17:
        v6 = 1;
    }
    ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
    if ( !v6 )
    {
LABEL_19:
      if ( (int)GetItemNamespaceCLSID(ppvItem, &v18) >= 0 )
      {
        v11 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&CLSID_NetworkServer.Data1;
        if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&CLSID_NetworkServer.Data1 )
          v11 = *(_QWORD *)v18.Data4 - *(_QWORD *)CLSID_NetworkServer.Data4;
        if ( !v11 )
          v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(
                 ppvItem,
                 0x10000000LL,
                 &v17) == 0;
      }
    }
    goto LABEL_35;
  }
  if ( (v7 & 0x4000) == 0 )
  {
    if ( (v7 & 0x10000) != 0
      || !(unsigned int)IsFileJunctionOrFolderShortcutItem(ppvItem)
      || !a5 && (unsigned int)_TreatAsFolder(ppvItem) )
    {
      if ( *(char *)(*((_QWORD *)this + 10) + 40LL) >= 0 )
      {
LABEL_32:
        if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(
               ppvItem,
               0x20000000LL,
               &v17) >= 0
          && !v17 )
        {
          v6 = 1;
        }
        goto LABEL_35;
      }
    }
    else
    {
      v6 = 1;
    }
    if ( !(unsigned int)ItemIsUrl(ppvItem) )
      goto LABEL_32;
  }
LABEL_35:
  v12 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v12 & 9) != 0 )
  {
    if ( a5 )
    {
      v13 = ((*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 1) << 30) | 0x50000000u;
      if ( (v12 & 8) == 0 )
        v13 = (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 1u) << 30;
    }
    else
    {
      v13 = 1342177280LL;
    }
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(ppvItem, v13, &v17) >= 0
      && !v17 )
    {
      v6 = 1;
    }
  }
  ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
  return v6;
}
