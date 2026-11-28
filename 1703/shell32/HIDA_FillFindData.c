/*
 * XREFs of HIDA_FillFindData @ 0x18031368C
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180110A68 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F9AB0 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1802FA298 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803050D0 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803065CC (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x18001A790 (SHGetNameFromIDList.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     SHGetCompressedFileSizeW @ 0x1801FB5E0 (SHGetCompressedFileSizeW.c)
 *     HIDA_ILClone @ 0x180233C78 (HIDA_ILClone.c)
 */

__int64 __fastcall HIDA_FillFindData(void *a1, UINT a2, LPCWSTR *a3, _WIN32_FIND_DATAW *a4, int a5)
{
  struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  struct _ITEMIDLIST_ABSOLUTE *v8; // rdi
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  _WIN32_FIND_DATAW *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  HANDLE FirstFileW; // rax
  void *v24; // rbx
  unsigned int v25; // ebx
  _BYTE v27[632]; // [rsp+20h] [rbp-278h] BYREF

  *a3 = 0LL;
  v7 = HIDA_ILClone(a1, a2);
  v8 = v7;
  if ( v7 && SHGetNameFromIDList((LPCITEMIDLIST)v7, SIGDN_FILESYSPATH, (PWSTR *)a3) >= 0 )
  {
    if ( a4 )
    {
      memset_0(v27, 0, 0x250uLL);
      v9 = 4LL;
      v10 = v27;
      v11 = a4;
      do
      {
        v12 = v10[1];
        *(_OWORD *)&v11->dwFileAttributes = *v10;
        v13 = v10[2];
        *(_OWORD *)&v11->ftLastAccessTime.dwHighDateTime = v12;
        v14 = v10[3];
        *(_OWORD *)&v11->nFileSizeLow = v13;
        v15 = v10[4];
        *(_OWORD *)&v11->cFileName[2] = v14;
        v16 = v10[5];
        *(_OWORD *)&v11->cFileName[10] = v15;
        v17 = v10[6];
        *(_OWORD *)&v11->cFileName[18] = v16;
        v18 = v10[7];
        v10 += 8;
        *(_OWORD *)&v11->cFileName[26] = v17;
        v11 = (_WIN32_FIND_DATAW *)((char *)v11 + 128);
        *(_OWORD *)&v11[-1].cAlternateFileName[6] = v18;
        --v9;
      }
      while ( v9 );
      v19 = v10[1];
      *(_OWORD *)&v11->dwFileAttributes = *v10;
      v20 = v10[2];
      *(_OWORD *)&v11->ftLastAccessTime.dwHighDateTime = v19;
      v21 = v10[3];
      *(_OWORD *)&v11->nFileSizeLow = v20;
      v22 = v10[4];
      *(_OWORD *)&v11->cFileName[2] = v21;
      *(_OWORD *)&v11->cFileName[10] = v22;
      FirstFileW = FindFirstFileW(*a3, a4);
      v24 = FirstFileW;
      if ( FirstFileW != (HANDLE)-1LL )
      {
        if ( FirstFileW )
        {
          if ( a5 && (a4->dwFileAttributes & 0xA00) != 0 )
            a4->nFileSizeLow = SHGetCompressedFileSizeW((unsigned __int16 *)*a3, &a4->nFileSizeHigh);
          if ( v24 )
            FindClose(v24);
        }
      }
    }
    v25 = 1;
  }
  else
  {
    v25 = 0;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return v25;
}
