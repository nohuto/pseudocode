/*
 * XREFs of ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180533A54
 * Callers:
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x180535740 (-InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805358F0 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180535B60 (-Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x180538760 (-ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z.c)
 *     ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180539C10 (-get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18053A500 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x18013A4A0 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x1805339B0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1805388A0 (-Release@CFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItem_CreateFromIDList(
        HWND a1,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        struct FolderItem **a3)
{
  int v6; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF
  CFolder *v10; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v6 >= 0 )
  {
    ILRemoveLastID(pidl);
    v6 = CFolder_Create2(a1, (const struct _ITEMIDLIST_RELATIVE *)pidl, 0LL, &v10);
    if ( v6 >= 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)Src);
      v6 = CFolderItem_Create(v10, ID, a3);
      CFolder::Release(v10);
    }
    CoTaskMemFree(pidl);
  }
  return (unsigned int)v6;
}
