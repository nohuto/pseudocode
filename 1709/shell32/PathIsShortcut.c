/*
 * XREFs of PathIsShortcut @ 0x1801EC208
 * Callers:
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18010F0C4 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     PathIsShortcutToProgram @ 0x180204C54 (PathIsShortcutToProgram.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1802F80A8 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18030EF14 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     PathIsLnk @ 0x1800760D0 (PathIsLnk.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x1801E86C8 (-_IsLink@@YAHPEBGK@Z.c)
 */

__int64 __fastcall PathIsShortcut(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  const WCHAR *ExtensionW; // rbp
  const WCHAR *v6; // rsi
  __int64 v7; // rax

  if ( dwFileAttributes != -1 && (dwFileAttributes & 0x10) != 0 )
    return _IsLink(pszPath, dwFileAttributes);
  if ( (unsigned int)PathIsLnk(pszPath) )
    return 1LL;
  ExtensionW = PathFindExtensionW(pszPath);
  v6 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v6) )
  {
    v7 = -1LL;
    while ( v6[++v7] != 0 )
      ;
    v6 += v7 + 1;
    if ( !*v6 )
      return _IsLink(pszPath, dwFileAttributes);
  }
  return 0LL;
}
