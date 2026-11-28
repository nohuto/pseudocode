/*
 * XREFs of ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180487204
 * Callers:
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804875C8 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 *     ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PEAUIItemStore@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804877E4 (-_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PE.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x180487078 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x180487A7C (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z.c)
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804882A0 (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     GetFileTimeProperty @ 0x180488640 (GetFileTimeProperty.c)
 */

__int64 __fastcall CFolderThumbnail::_AddItemToExtractionArray(
        CFolderThumbnail *this,
        IShellFolder *psf,
        struct _ITEMIDLIST_RELATIVE *a3,
        unsigned int a4,
        HDPA *a5)
{
  struct IBindCtx *v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  FILETIME v16; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pszPathIn[264]; // [rsp+50h] [rbp-248h] BYREF

  v16 = 0LL;
  if ( !(unsigned int)SHGetAttributesWithBindCtx(psf, a3, (struct IBindCtx *)a3, 805306368) )
  {
    if ( !CFolderThumbnail::_UseItem(this, psf, a3) )
      return (unsigned int)-2147467259;
    GetFileTimeProperty(psf, a3, v13, &v16);
    CFolderThumbnail::_AddExtractToDSA(v14, a5, psf, (const ITEMIDLIST *)a3, 0LL, a4, v16);
    return 0;
  }
  v10 = 1;
  if ( !(unsigned int)SHGetAttributesWithBindCtx(psf, a3, v9, 0x10000)
    && DisplayNameOfW((CControlPanelCategoryFolder *)psf, a3, 0x8000LL, pszPathIn, 0x104u) >= 0
    && (int)CFolderThumbnail::_GetThumbnailPathFromFolderJPG(this, pszPathIn, pszPathIn, v11) >= 0 )
  {
    CFolderThumbnail::_AddExtractToDSA(v12, a5, 0LL, 0LL, pszPathIn, a4, v16);
    return 0;
  }
  return v10;
}
