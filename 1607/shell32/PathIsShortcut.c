/*
 * XREFs of PathIsShortcut @ 0x1802A282C
 * Callers:
 *     PathIsShortcutToProgram @ 0x1802B4C4C (PathIsShortcutToProgram.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036ABF8 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180390520 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A69A0 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     PathIsLnk @ 0x180044A14 (PathIsLnk.c)
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x18029F1F0 (-_IsLink@@YAHPEBGK@Z.c)
 */

__int64 __fastcall PathIsShortcut(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  DWORD v2; // edi
  const WCHAR *v3; // rsi
  unsigned int v4; // ebx

  v2 = dwFileAttributes;
  v3 = pszPath;
  if ( dwFileAttributes != -1 && (dwFileAttributes & 0x10) != 0 )
    return (unsigned int)_IsLink(pszPath, dwFileAttributes);
  v4 = 0;
  if ( !(unsigned int)PathIsLnk(pszPath) )
  {
    if ( PathIsExe(v3) )
      return v4;
    dwFileAttributes = v2;
    pszPath = v3;
    return (unsigned int)_IsLink(pszPath, dwFileAttributes);
  }
  return 1;
}
