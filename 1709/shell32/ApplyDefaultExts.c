/*
 * XREFs of ApplyDefaultExts @ 0x1801BB464
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18004C990 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall ApplyDefaultExts(LPCWSTR lpFileName, unsigned __int64 a2, __int64 a3, void *a4)
{
  unsigned __int64 v6; // rdi
  char *v7; // r14
  unsigned int v8; // r12d
  __int64 v9; // rsi
  __int64 v10; // rdx
  WCHAR *v11; // rcx
  WCHAR v12; // ax
  WCHAR *v13; // rax
  __int64 v14; // r13
  unsigned int v15; // ebp
  __int64 v16; // rdi
  PCWSTR *v17; // r15
  bool v18; // cf
  _OWORD *v19; // rax
  __int64 v20; // rdx
  _WIN32_FIND_DATAW *p_FindFileData; // rcx
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 *v34; // rbx
  __int128 *v35; // rax
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int64 v49; // [rsp+20h] [rbp-518h]
  HANDLE hFindFile; // [rsp+28h] [rbp-510h]
  _BYTE v52[592]; // [rsp+50h] [rbp-4E8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+2A0h] [rbp-298h] BYREF

  if ( a4 )
    memset_0(a4, 0, 0x250uLL);
  v6 = -1LL;
  do
    ++v6;
  while ( lpFileName[v6] );
  if ( a2 <= 5 || v6 > a2 - 5 )
    return 0LL;
  v7 = (char *)&lpFileName[v6];
  v49 = (v7 - (char *)PathFindFileNameW(lpFileName)) >> 1;
  v8 = 7;
  memset_0(v52, 0, sizeof(v52));
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v9 = a2 - v6;
  if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
  {
    if ( v9 )
      *(_WORD *)v7 = 0;
  }
  else
  {
    v10 = v9;
    v11 = (WCHAR *)&lpFileName[v6];
    do
    {
      if ( !(2147483646 - v9 + v10) )
        break;
      v12 = *(WCHAR *)((char *)v11 + (char *)L".*" - v7);
      if ( !v12 )
        break;
      *v11++ = v12;
      --v10;
    }
    while ( v10 );
    v13 = v11 - 1;
    if ( v10 )
      v13 = v11;
    *v13 = 0;
  }
  hFindFile = FindFirstFileW(lpFileName, &FindFileData);
  if ( hFindFile == (HANDLE)-1LL )
    goto LABEL_37;
  v14 = 4LL;
  do
  {
    v15 = 63;
    v16 = 0LL;
    v17 = (PCWSTR *)&c_aDefExtList;
    do
    {
      if ( ((v15 & 1) != 0 || (_DWORD)v16 == 6) && !StrCmpIW(&FindFileData.cFileName[(unsigned int)v49], *v17) )
        break;
      v16 = (unsigned int)(v16 + 1);
      v15 >>= 1;
      ++v17;
    }
    while ( (unsigned int)v16 < 7 );
    v18 = (unsigned int)v16 < v8;
    if ( (unsigned int)v16 < v8 )
    {
      v19 = v52;
      v20 = 4LL;
      p_FindFileData = &FindFileData;
      do
      {
        v19 += 8;
        v22 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
        v23 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
        p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
        *(v19 - 8) = v22;
        v24 = *(_OWORD *)&p_FindFileData[-1].cFileName[226];
        *(v19 - 7) = v23;
        v25 = *(_OWORD *)&p_FindFileData[-1].cFileName[234];
        *(v19 - 6) = v24;
        v26 = *(_OWORD *)&p_FindFileData[-1].cFileName[242];
        *(v19 - 5) = v25;
        v27 = *(_OWORD *)&p_FindFileData[-1].cFileName[250];
        *(v19 - 4) = v26;
        v28 = *(_OWORD *)&p_FindFileData[-1].cFileName[258];
        *(v19 - 3) = v27;
        v29 = *(_OWORD *)&p_FindFileData[-1].cAlternateFileName[6];
        *(v19 - 2) = v28;
        *(v19 - 1) = v29;
        --v20;
      }
      while ( v20 );
      v18 = (unsigned int)v16 < v8;
      v30 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *v19 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v31 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      v19[1] = v30;
      v32 = *(_OWORD *)&p_FindFileData->cFileName[2];
      v19[2] = v31;
      v33 = *(_OWORD *)&p_FindFileData->cFileName[10];
      v19[3] = v32;
      v19[4] = v33;
    }
    if ( !v18 )
      v16 = v8;
    v8 = v16;
  }
  while ( FindNextFileW(hFindFile, &FindFileData) );
  FindClose(hFindFile);
  v34 = (__int128 *)a4;
  if ( (unsigned int)v16 >= 7 )
  {
LABEL_37:
    *(_WORD *)v7 = 0;
    return 0LL;
  }
  StringCchCopyW(v7, v9, (char *)(&c_aDefExtList)[v16]);
  if ( a4 )
  {
    v35 = (__int128 *)v52;
    do
    {
      v34 += 8;
      v36 = *v35;
      v37 = v35[1];
      v35 += 8;
      *(v34 - 8) = v36;
      v38 = *(v35 - 6);
      *(v34 - 7) = v37;
      v39 = *(v35 - 5);
      *(v34 - 6) = v38;
      v40 = *(v35 - 4);
      *(v34 - 5) = v39;
      v41 = *(v35 - 3);
      *(v34 - 4) = v40;
      v42 = *(v35 - 2);
      *(v34 - 3) = v41;
      v43 = *(v35 - 1);
      *(v34 - 2) = v42;
      *(v34 - 1) = v43;
      --v14;
    }
    while ( v14 );
    v44 = v35[1];
    *v34 = *v35;
    v45 = v35[2];
    v34[1] = v44;
    v46 = v35[3];
    v34[2] = v45;
    v47 = v35[4];
    v34[3] = v46;
    v34[4] = v47;
  }
  return 1LL;
}
