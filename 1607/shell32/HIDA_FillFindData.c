/*
 * XREFs of HIDA_FillFindData @ 0x1803A8C40
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036A92C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038FEBC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180390520 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x18039AF58 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039C434 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     HIDA_ILClone @ 0x1802DFA70 (HIDA_ILClone.c)
 *     SHGetCompressedFileSizeW @ 0x1802E18EC (SHGetCompressedFileSizeW.c)
 */

__int64 __fastcall HIDA_FillFindData(void *a1, UINT a2, WCHAR *a3, _WIN32_FIND_DATAW *a4, int a5)
{
  unsigned int v5; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  struct _ITEMIDLIST_ABSOLUTE *v9; // rbp
  HANDLE FirstFileW; // rax

  v5 = 0;
  *a3 = 0;
  v8 = HIDA_ILClone(a1, a2);
  v9 = v8;
  if ( v8 )
  {
    if ( SHGetPathFromIDListEx((LPCITEMIDLIST)v8, a3, 0x104u, 16777218) )
    {
      if ( a4 )
      {
        FirstFileW = FindFirstFileW(a3, a4);
        if ( FirstFileW == (HANDLE)-1LL )
        {
          memset_0(a4, 0, sizeof(_WIN32_FIND_DATAW));
        }
        else
        {
          FindClose(FirstFileW);
          if ( a5 && (a4->dwFileAttributes & 0xA00) != 0 )
            a4->nFileSizeLow = SHGetCompressedFileSizeW(a3, &a4->nFileSizeHigh);
        }
      }
      v5 = 1;
    }
    CoTaskMemFree(v9);
  }
  return v5;
}
