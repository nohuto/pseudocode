/*
 * XREFs of ?_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z @ 0x1804367C8
 * Callers:
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180439220 (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     StgCopyFileToStream @ 0x180439578 (StgCopyFileToStream.c)
 */

__int64 __fastcall CNewMenu::_CopyTemplate(CNewMenu *this, struct IStream *a2, PCWSTR *a3)
{
  unsigned int v5; // ebx
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp+130h] BYREF

  memset_0(pszPathOut, 0, 0x208uLL);
  v5 = 0;
  if ( !SHGetSpecialFolderPathW(0LL, pszPath, 21, 0)
    || (PathCchCombine(pszPathOut, 0x104uLL, pszPath, a3[1]), (unsigned int)PathFileExistsAndAttributesW(
                                                                              pszPathOut,
                                                                              0LL)) )
  {
    if ( pszPathOut[0] )
      goto LABEL_12;
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !SHGetSpecialFolderPathW(0LL, pszPath, 45, 0)
    || (PathCchCombine(pszPathOut, 0x104uLL, pszPath, a3[1]), (unsigned int)PathFileExistsAndAttributesW(
                                                                              pszPathOut,
                                                                              0LL)) )
  {
    if ( pszPathOut[0] )
      goto LABEL_12;
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !GetWindowsDirectoryW(pszPath, 0x104u) )
    return 1LL;
  PathCchAppend(pszPath, 0x104uLL, L"ShellNew");
  PathCchCombine(pszPathOut, 0x104uLL, pszPath, a3[1]);
LABEL_12:
  LOBYTE(v5) = (int)StgCopyFileToStream(pszPathOut, a2) < 0;
  return v5;
}
