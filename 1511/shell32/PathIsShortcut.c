/*
 * XREFs of PathIsShortcut @ 0x1802460E4
 * Callers:
 *     PathIsShortcutToProgram @ 0x1802560DC (PathIsShortcutToProgram.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802D4858 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18033C070 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803529F8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     PathIsLnk @ 0x1800622DC (PathIsLnk.c)
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x180243204 (-_IsLink@@YAHPEBGK@Z.c)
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
