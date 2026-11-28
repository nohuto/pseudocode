/*
 * XREFs of ?FindFirstFileW@Remover@?A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB030
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileW @ 0x18000D480 (FindFirstFileW.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180030764 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ?Report@Remover@?A0x53f96602@@AEAAJPEBGW4ActionType@@J@Z @ 0x1800BB1E0 (-Report@Remover@-A0x53f96602@@AEAAJPEBGW4ActionType@@J@Z.c)
 */

ULONG __fastcall `anonymous namespace'::Remover::FindFirstFileW(
        void *a1,
        unsigned __int16 *a2,
        void **a3,
        struct _WIN32_FIND_DATAW *a4)
{
  ULONG LastWin32Error; // ebp
  HANDLE FirstFileW; // rsi
  NTSTATUS v10; // eax
  unsigned int v11; // r11d
  unsigned __int64 v13; // rsi
  char v14; // r14
  __int64 v15; // rcx
  _WIN32_FIND_DATAW *p_FindFileData; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  unsigned __int64 v28; // [rsp+20h] [rbp-2B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-2A8h] BYREF

  LastWin32Error = 0;
  FirstFileW = FindFirstFileW(a2, &FindFileData);
  if ( FirstFileW != (HANDLE)-1LL )
    goto LABEL_14;
  RtlGetLastWin32Error();
  v10 = RtlStringCchLengthW(a2, 0x8000uLL, &v28);
  if ( v10 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v10);
  v13 = v28;
  if ( v28 > 2 && a2[v28 - 1] == 42 && a2[v28 - 2] == 92 )
  {
    v14 = 1;
    a2[v28 - 2] = 0;
  }
  else
  {
    v14 = 0;
  }
  LastWin32Error = `anonymous namespace'::Remover::Report(a1, a2, 3LL, v11);
  if ( v14 )
  {
    *(_DWORD *)&a2[v13 - 2] = 2752604;
    a2[v13] = 0;
  }
  if ( !LastWin32Error )
  {
    FirstFileW = FindFirstFileW(a2, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL || (LastWin32Error = RtlGetLastWin32Error()) == 0 )
    {
LABEL_14:
      v15 = 4LL;
      *a3 = FirstFileW;
      p_FindFileData = &FindFileData;
      do
      {
        v17 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
        *(_OWORD *)&a4->dwFileAttributes = *(_OWORD *)&p_FindFileData->dwFileAttributes;
        v18 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
        *(_OWORD *)&a4->ftLastAccessTime.dwHighDateTime = v17;
        v19 = *(_OWORD *)&p_FindFileData->cFileName[2];
        *(_OWORD *)&a4->nFileSizeLow = v18;
        v20 = *(_OWORD *)&p_FindFileData->cFileName[10];
        *(_OWORD *)&a4->cFileName[2] = v19;
        v21 = *(_OWORD *)&p_FindFileData->cFileName[18];
        *(_OWORD *)&a4->cFileName[10] = v20;
        v22 = *(_OWORD *)&p_FindFileData->cFileName[26];
        *(_OWORD *)&a4->cFileName[18] = v21;
        v23 = *(_OWORD *)&p_FindFileData->cFileName[34];
        p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
        *(_OWORD *)&a4->cFileName[26] = v22;
        a4 = (struct _WIN32_FIND_DATAW *)((char *)a4 + 128);
        *(_OWORD *)&a4[-1].cAlternateFileName[6] = v23;
        --v15;
      }
      while ( v15 );
      v24 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *(_OWORD *)&a4->dwFileAttributes = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v25 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      *(_OWORD *)&a4->ftLastAccessTime.dwHighDateTime = v24;
      v26 = *(_OWORD *)&p_FindFileData->cFileName[2];
      *(_OWORD *)&a4->nFileSizeLow = v25;
      v27 = *(_OWORD *)&p_FindFileData->cFileName[10];
      *(_OWORD *)&a4->cFileName[2] = v26;
      *(_OWORD *)&a4->cFileName[10] = v27;
    }
  }
  return LastWin32Error;
}
