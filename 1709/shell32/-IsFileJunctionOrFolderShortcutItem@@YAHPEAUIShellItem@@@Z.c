/*
 * XREFs of ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180245DC8
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x180189324 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@PEAK@Z @ 0x180189720 (-GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x18018E1FC (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IsItemFolderShortcut@@YA_NPEAUIShellItem@@@Z @ 0x18018BD54 (-IsItemFolderShortcut@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall IsFileJunctionOrFolderShortcutItem(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a1->lpVtbl->GetAttributes)(
          a1,
          1614807040LL,
          v4)
    || IsItemFolderShortcut(a1) )
  {
    return 1;
  }
  return v2;
}
