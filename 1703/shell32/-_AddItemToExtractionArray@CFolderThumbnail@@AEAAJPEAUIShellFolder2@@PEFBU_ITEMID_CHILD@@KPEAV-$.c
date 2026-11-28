/*
 * XREFs of ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803F9EC8
 * Callers:
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803FA274 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 *     ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PEAUIItemStore@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803FA484 (-_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PE.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x1803F9D44 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x1803FA6FC (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FAE7C (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     GetFileTimeProperty @ 0x1803FB204 (GetFileTimeProperty.c)
 */

__int64 __fastcall CFolderThumbnail::_AddItemToExtractionArray(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        struct _ITEMID_CHILD *a3,
        unsigned int a4,
        HDPA *a5)
{
  struct IBindCtx *v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  FILETIME v16; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int16 v17[264]; // [rsp+50h] [rbp-258h] BYREF

  v16 = 0LL;
  if ( !(unsigned int)SHGetAttributesWithBindCtx(a2, (const ITEMIDLIST *)a3, (struct IBindCtx *)a3, 805306368) )
  {
    if ( !CFolderThumbnail::_UseItem(this, a2, a3) )
      return (unsigned int)-2147467259;
    GetFileTimeProperty(a2, a3, v13, &v16);
    CFolderThumbnail::_AddExtractToDSA(v14, a5, a2, (const ITEMIDLIST *)a3, 0LL, a4, v16);
    return 0;
  }
  v10 = 1;
  if ( !(unsigned int)SHGetAttributesWithBindCtx(a2, (const ITEMIDLIST *)a3, v9, 0x10000)
    && DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, 0x8000LL, v17, 0x104u) >= 0
    && CFolderThumbnail::_GetThumbnailPathFromFolderJPG(this, v17, v17, v11) >= 0 )
  {
    CFolderThumbnail::_AddExtractToDSA(v12, a5, 0LL, 0LL, v17, a4, v16);
    return 0;
  }
  return v10;
}
