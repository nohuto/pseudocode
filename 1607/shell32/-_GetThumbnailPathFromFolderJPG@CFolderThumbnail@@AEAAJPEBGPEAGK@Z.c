/*
 * XREFs of ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x180487A7C
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180487204 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180487B50 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800C6A18 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnailPathFromFolderJPG(CFolderThumbnail *this, PCWSTR pszPathIn, char *a3)
{
  PCWSTR *v4; // rsi
  int v7; // ebx
  int v8; // edi
  _BYTE v10[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = (PCWSTR *)off_1806BA660;
  v7 = -2147467259;
  v8 = 0;
  do
  {
    if ( (int)CRunnableTask::ShouldContinue(this) < 0 || v7 >= 0 )
      break;
    if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, *v4) >= 0
      && (unsigned int)PathFileExistsAndAttributesW(pszPathOut, v10)
      && (v10[0] & 0x10) == 0 )
    {
      v7 = StringCchCopyW(a3, 260LL, (char *)pszPathOut);
    }
    ++v8;
    ++v4;
  }
  while ( (unsigned __int64)v8 < 2 );
  return (unsigned int)v7;
}
