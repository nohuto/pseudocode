/*
 * XREFs of SHBindToFolderIDListParentEx @ 0x180111C00
 * Callers:
 *     DisplayNameOfAsString @ 0x180111800 (DisplayNameOfAsString.c)
 *     SHCreateItemFromRelativeName @ 0x180111A30 (SHCreateItemFromRelativeName.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHGetUIObjectOf @ 0x180112C8C (SHGetUIObjectOf.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1802BAC64 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     ?_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C2D8 (-_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180442AE0 (-SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 */

HRESULT __stdcall SHBindToFolderIDListParentEx(
        IShellFolder *psfRoot,
        LPCITEMIDLIST pidl,
        IBindCtx *ppbc,
        const IID *const riid,
        void **ppv,
        LPCITEMIDLIST *ppidlLast)
{
  LPCITEMIDLIST v8; // rdi
  int v10; // ebx
  _WORD *v11; // rax
  const ITEMIDLIST *v12; // rcx
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // rsi

  v8 = pidl;
  *ppv = 0LL;
  if ( ppidlLast )
    *ppidlLast = 0LL;
  v10 = -2147024809;
  if ( pidl )
  {
    if ( !psfRoot || pidl->mkid.cb && (v11 = (USHORT *)((char *)&pidl->mkid.cb + pidl->mkid.cb)) != 0LL && *v11 )
    {
      v14 = ILClone(pidl);
      v15 = (ITEMIDLIST *)v14;
      if ( !v14 )
        return -2147024882;
      if ( v14->mkid.cb )
        ILFindLastID(v14)->mkid.cb = 0;
      v10 = SHBindToObject(psfRoot, v15, ppbc, riid, ppv);
      CoTaskMemFree(v15);
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(IShellFolder *, const IID *const, void **))psfRoot->lpVtbl->QueryInterface)(
              psfRoot,
              riid,
              ppv);
    }
    if ( v10 >= 0 && ppidlLast )
    {
      v12 = v8;
      while ( v8->mkid.cb )
      {
        v12 = v8;
        v8 = (LPCITEMIDLIST)((char *)v8 + v8->mkid.cb);
      }
      *ppidlLast = v12;
    }
  }
  return v10;
}
