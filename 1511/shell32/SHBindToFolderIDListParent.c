/*
 * XREFs of SHBindToFolderIDListParent @ 0x180111700
 * Callers:
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180004B28 (-TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18015DDD0 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180290044 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x18029A938 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18029B314 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x18029BB5C (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 *     ?_GetAbsoluteName@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z @ 0x1802D7AFC (-_GetAbsoluteName@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x1802E923C (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F7CD0 (-BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1803C0D84 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180449178 (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x180489BF8 (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 *     ?_GetAbsoluteName@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z @ 0x1804A54C0 (-_GetAbsoluteName@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z.c)
 *     ReparseRelativeIDListAndCreateItem @ 0x1804F1DD8 (ReparseRelativeIDListAndCreateItem.c)
 *     SimpleToRealIDListWithContext @ 0x1804F2310 (SimpleToRealIDListWithContext.c)
 *     DisplayNameOfAsBSTR @ 0x1804F7788 (DisplayNameOfAsBSTR.c)
 *     SHInvokeCommandOnPidl @ 0x1804F8A6C (SHInvokeCommandOnPidl.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 */

HRESULT __stdcall SHBindToFolderIDListParent(
        IShellFolder *psfRoot,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppv,
        LPCITEMIDLIST *ppidlLast)
{
  const ITEMIDLIST *v7; // rdi
  int v9; // ebx
  const ITEMIDLIST *v10; // rcx
  ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // rbp

  *ppv = 0LL;
  v7 = pidl;
  if ( ppidlLast )
    *ppidlLast = 0LL;
  v9 = -2147024809;
  if ( pidl )
  {
    if ( psfRoot && (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)pidl) )
    {
      v9 = ((__int64 (__fastcall *)(IShellFolder *, const IID *const, void **))psfRoot->lpVtbl->QueryInterface)(
             psfRoot,
             riid,
             ppv);
    }
    else
    {
      v12 = ILClone(v7);
      v13 = v12;
      if ( !v12 )
        return -2147024882;
      ILRemoveLastID(v12);
      v9 = SHBindToObject(psfRoot, v13, 0LL, riid, ppv);
      CoTaskMemFree(v13);
    }
    if ( v9 >= 0 && ppidlLast )
    {
      v10 = v7;
      while ( v7->mkid.cb )
      {
        v10 = v7;
        v7 = (const ITEMIDLIST *)((char *)v7 + v7->mkid.cb);
      }
      *ppidlLast = v10;
    }
  }
  return v9;
}
