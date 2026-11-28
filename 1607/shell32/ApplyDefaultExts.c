/*
 * XREFs of ApplyDefaultExts @ 0x18027C738
 * Callers:
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x1800CEAEC (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall ApplyDefaultExts(LPCWSTR lpFileName, __int64 a2, __int64 a3, void *a4)
{
  unsigned __int64 v5; // rdi
  char *v6; // r12
  unsigned int v7; // ebp
  HANDLE FirstFileW; // r13
  __int64 v9; // r15
  unsigned int v10; // edi
  unsigned int v11; // esi
  PCWSTR *v12; // r14
  _OWORD *v13; // rax
  _WIN32_FIND_DATAW *p_FindFileData; // rcx
  __int64 v15; // rdx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  _OWORD *v27; // rbx
  _OWORD *v28; // rcx
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int64 v41; // [rsp+20h] [rbp-508h]
  unsigned __int64 v43; // [rsp+38h] [rbp-4F0h]
  _BYTE v44[592]; // [rsp+40h] [rbp-4E8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+290h] [rbp-298h] BYREF

  if ( a4 )
    memset_0(a4, 0, 0x250uLL);
  v5 = -1LL;
  do
    ++v5;
  while ( lpFileName[v5] );
  if ( v5 >= 0x81F )
    return 0LL;
  v6 = (char *)&lpFileName[v5];
  v7 = 7;
  v41 = (v6 - (char *)PathFindFileNameW(lpFileName)) >> 1;
  memset_0(v44, 0, sizeof(v44));
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v43 = 2084 - v5;
  StringCchCopyW(v6, 2084 - v5, (char *)L".*");
  FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
    goto LABEL_24;
  v9 = 4LL;
  do
  {
    v10 = 0;
    v11 = 63;
    v12 = (PCWSTR *)off_1805D5078;
    do
    {
      if ( ((v11 & 1) != 0 || v10 == 6) && !StrCmpIW(&FindFileData.cFileName[(unsigned int)v41], *v12) )
        break;
      ++v10;
      v11 >>= 1;
      ++v12;
    }
    while ( v10 < 7 );
    if ( v10 < v7 )
    {
      v7 = v10;
      v13 = v44;
      p_FindFileData = &FindFileData;
      v15 = 4LL;
      do
      {
        v16 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
        *v13 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
        v17 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
        v13[1] = v16;
        v18 = *(_OWORD *)&p_FindFileData->cFileName[2];
        v13[2] = v17;
        v19 = *(_OWORD *)&p_FindFileData->cFileName[10];
        v13[3] = v18;
        v20 = *(_OWORD *)&p_FindFileData->cFileName[18];
        v13[4] = v19;
        v21 = *(_OWORD *)&p_FindFileData->cFileName[26];
        v13[5] = v20;
        v22 = *(_OWORD *)&p_FindFileData->cFileName[34];
        p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
        v13[6] = v21;
        v13 += 8;
        *(v13 - 1) = v22;
        --v15;
      }
      while ( v15 );
      v23 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *v13 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v24 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      v13[1] = v23;
      v25 = *(_OWORD *)&p_FindFileData->cFileName[2];
      v13[2] = v24;
      v26 = *(_OWORD *)&p_FindFileData->cFileName[10];
      v13[3] = v25;
      v13[4] = v26;
    }
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  FindClose(FirstFileW);
  v27 = a4;
  if ( v7 >= 7 )
  {
LABEL_24:
    *(_WORD *)v6 = 0;
    return 0LL;
  }
  StringCchCopyW(v6, v43, (char *)off_1805D5078[v7]);
  if ( a4 )
  {
    v28 = v44;
    do
    {
      v29 = v28[1];
      *v27 = *v28;
      v30 = v28[2];
      v27[1] = v29;
      v31 = v28[3];
      v27[2] = v30;
      v32 = v28[4];
      v27[3] = v31;
      v33 = v28[5];
      v27[4] = v32;
      v34 = v28[6];
      v27[5] = v33;
      v35 = v28[7];
      v28 += 8;
      v27[6] = v34;
      v27 += 8;
      *(v27 - 1) = v35;
      --v9;
    }
    while ( v9 );
    v36 = v28[1];
    *v27 = *v28;
    v37 = v28[2];
    v27[1] = v36;
    v38 = v28[3];
    v27[2] = v37;
    v39 = v28[4];
    v27[3] = v38;
    v27[4] = v39;
  }
  return 1LL;
}
