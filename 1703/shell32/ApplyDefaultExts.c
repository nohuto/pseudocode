/*
 * XREFs of ApplyDefaultExts @ 0x1801BAE68
 * Callers:
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18004B080 (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall ApplyDefaultExts(LPCWSTR lpFileName, __int64 a2, __int64 a3, void *a4)
{
  unsigned __int64 v5; // rdi
  char *v6; // rsi
  unsigned int v7; // r12d
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdx
  WCHAR *v10; // rcx
  WCHAR v11; // ax
  WCHAR *v12; // rax
  __int64 v13; // r13
  unsigned int v14; // ebp
  __int64 v15; // rdi
  PCWSTR *v16; // r14
  bool v17; // cf
  _OWORD *v18; // rax
  __int64 v19; // rdx
  _WIN32_FIND_DATAW *p_FindFileData; // rcx
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 *v33; // rbx
  __int128 *v34; // rax
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int64 v48; // [rsp+20h] [rbp-518h]
  HANDLE hFindFile; // [rsp+28h] [rbp-510h]
  unsigned __int64 v51; // [rsp+40h] [rbp-4F8h]
  _BYTE v52[592]; // [rsp+50h] [rbp-4E8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+2A0h] [rbp-298h] BYREF

  if ( a4 )
    memset_0(a4, 0, 0x250uLL);
  v5 = -1LL;
  do
    ++v5;
  while ( lpFileName[v5] );
  if ( v5 >= 0x81F )
    return 0LL;
  v6 = (char *)&lpFileName[v5];
  v48 = (v6 - (char *)PathFindFileNameW(lpFileName)) >> 1;
  v7 = 7;
  memset_0(v52, 0, sizeof(v52));
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v8 = 2084 - v5;
  v51 = 2084 - v5;
  if ( 2084 - v5 - 1 > 0x7FFFFFFE )
  {
    if ( v8 )
      *(_WORD *)v6 = 0;
  }
  else
  {
    v9 = 2084 - v5;
    v10 = (WCHAR *)&lpFileName[v5];
    do
    {
      if ( !(2147483646 - v8 + v9) )
        break;
      v11 = *(WCHAR *)((char *)v10 + (char *)L".*" - v6);
      if ( !v11 )
        break;
      *v10++ = v11;
      --v9;
    }
    while ( v9 );
    v12 = v10 - 1;
    if ( v9 )
      v12 = v10;
    *v12 = 0;
  }
  hFindFile = FindFirstFileW(lpFileName, &FindFileData);
  if ( hFindFile == (HANDLE)-1LL )
    goto LABEL_36;
  v13 = 4LL;
  do
  {
    v14 = 63;
    v15 = 0LL;
    v16 = (PCWSTR *)off_180527858;
    do
    {
      if ( ((v14 & 1) != 0 || (_DWORD)v15 == 6) && !StrCmpIW(&FindFileData.cFileName[(unsigned int)v48], *v16) )
        break;
      v15 = (unsigned int)(v15 + 1);
      v14 >>= 1;
      ++v16;
    }
    while ( (unsigned int)v15 < 7 );
    v17 = (unsigned int)v15 < v7;
    if ( (unsigned int)v15 < v7 )
    {
      v18 = v52;
      v19 = 4LL;
      p_FindFileData = &FindFileData;
      do
      {
        v18 += 8;
        v21 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
        v22 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
        p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
        *(v18 - 8) = v21;
        v23 = *(_OWORD *)&p_FindFileData[-1].cFileName[226];
        *(v18 - 7) = v22;
        v24 = *(_OWORD *)&p_FindFileData[-1].cFileName[234];
        *(v18 - 6) = v23;
        v25 = *(_OWORD *)&p_FindFileData[-1].cFileName[242];
        *(v18 - 5) = v24;
        v26 = *(_OWORD *)&p_FindFileData[-1].cFileName[250];
        *(v18 - 4) = v25;
        v27 = *(_OWORD *)&p_FindFileData[-1].cFileName[258];
        *(v18 - 3) = v26;
        v28 = *(_OWORD *)&p_FindFileData[-1].cAlternateFileName[6];
        *(v18 - 2) = v27;
        *(v18 - 1) = v28;
        --v19;
      }
      while ( v19 );
      v17 = (unsigned int)v15 < v7;
      v29 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *v18 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v30 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      v18[1] = v29;
      v31 = *(_OWORD *)&p_FindFileData->cFileName[2];
      v18[2] = v30;
      v32 = *(_OWORD *)&p_FindFileData->cFileName[10];
      v18[3] = v31;
      v18[4] = v32;
    }
    if ( !v17 )
      v15 = v7;
    v7 = v15;
  }
  while ( FindNextFileW(hFindFile, &FindFileData) );
  FindClose(hFindFile);
  v33 = (__int128 *)a4;
  if ( (unsigned int)v15 >= 7 )
  {
LABEL_36:
    *(_WORD *)v6 = 0;
    return 0LL;
  }
  StringCchCopyW(v6, v51, (char *)off_180527858[v15]);
  if ( a4 )
  {
    v34 = (__int128 *)v52;
    do
    {
      v33 += 8;
      v35 = *v34;
      v36 = v34[1];
      v34 += 8;
      *(v33 - 8) = v35;
      v37 = *(v34 - 6);
      *(v33 - 7) = v36;
      v38 = *(v34 - 5);
      *(v33 - 6) = v37;
      v39 = *(v34 - 4);
      *(v33 - 5) = v38;
      v40 = *(v34 - 3);
      *(v33 - 4) = v39;
      v41 = *(v34 - 2);
      *(v33 - 3) = v40;
      v42 = *(v34 - 1);
      *(v33 - 2) = v41;
      *(v33 - 1) = v42;
      --v13;
    }
    while ( v13 );
    v43 = v34[1];
    *v33 = *v34;
    v44 = v34[2];
    v33[1] = v43;
    v45 = v34[3];
    v33[2] = v44;
    v46 = v34[4];
    v33[3] = v45;
    v33[4] = v46;
  }
  return 1LL;
}
