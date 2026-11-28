/*
 * XREFs of ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18046611C
 * Callers:
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180466548 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 *     ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PEAUIItemStore@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804667B0 (-_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PE.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x180465F98 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x180466A80 (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180467298 (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     GetFileTimeProperty @ 0x18055FC70 (GetFileTimeProperty.c)
 */

__int64 __fastcall CFolderThumbnail::_AddItemToExtractionArray(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        ITEMIDLIST *a3,
        unsigned int a4,
        HDPA *a5)
{
  struct IBindCtx *v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  FILETIME v17; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszDir[264]; // [rsp+50h] [rbp-B0h] BYREF

  v16 = 0;
  v17 = 0LL;
  _GetAttributesFromFolderAndIDList(a2, a3, (struct IBindCtx *)a3, 805306368, &v16);
  if ( !v16 )
  {
    if ( !CFolderThumbnail::_UseItem(this, a2, (const struct _ITEMID_CHILD *)a3) )
      return (unsigned int)-2147467259;
    GetFileTimeProperty(a2, a3, v13, &v17);
    CFolderThumbnail::_AddExtractToDSA(v14, a5, a2, a3, 0LL, a4, v17);
    return 0;
  }
  v16 = 0;
  v10 = 1;
  _GetAttributesFromFolderAndIDList(a2, a3, v9, 0x10000, &v16);
  if ( !v16
    && DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 0x8000LL, pszDir, 0x104u) >= 0
    && (int)CFolderThumbnail::_GetThumbnailPathFromFolderJPG(this, pszDir, pszDir, v11) >= 0 )
  {
    CFolderThumbnail::_AddExtractToDSA(v12, a5, 0LL, 0LL, pszDir, a4, v17);
    return 0;
  }
  return v10;
}
