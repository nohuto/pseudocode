/*
 * XREFs of ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x1803FA6FC
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803F9EC8 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803FA7C0 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnailPathFromFolderJPG(
        CFolderThumbnail *this,
        const unsigned __int16 *a2,
        char *a3)
{
  PCWSTR *v4; // rsi
  int v7; // ebx
  unsigned int i; // edi
  _BYTE v10[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = (PCWSTR *)off_1805EBED0;
  v7 = -2147467259;
  for ( i = 0; i < 2; ++i )
  {
    if ( *((_DWORD *)this + 16) || v7 >= 0 )
      break;
    if ( PathCchCombine(pszPathOut, 0x104uLL, a2, *v4) >= 0
      && (unsigned int)PathFileExistsAndAttributesW(pszPathOut, v10)
      && (v10[0] & 0x10) == 0 )
    {
      v7 = StringCchCopyW(a3, 260LL, (char *)pszPathOut);
    }
    ++v4;
  }
  return (unsigned int)v7;
}
