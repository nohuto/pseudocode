/*
 * XREFs of ?FindFirstFileW@Remover@?A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18055D230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     FindFirstFileW_0 @ 0x180166D52 (FindFirstFileW_0.c)
 *     ?Report@Remover@?A0x53f96602@@AEAAJPEBGW4ActionType@@J@Z @ 0x18055D3DC (-Report@Remover@-A0x53f96602@@AEAAJPEBGW4ActionType@@J@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18055D448 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

ULONG __fastcall `anonymous namespace'::Remover::FindFirstFileW(
        void *a1,
        unsigned __int16 *a2,
        void **a3,
        struct _WIN32_FIND_DATAW *a4)
{
  ULONG LastWin32Error; // ebp
  HANDLE FirstFileW_0; // rsi
  unsigned __int64 v10; // rdx
  NTSTATUS v11; // eax
  unsigned int v12; // r11d
  unsigned __int64 v14; // rsi
  char v15; // r14
  __int64 v16; // rcx
  _WIN32_FIND_DATAW *p_FindFileData; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  unsigned __int64 v29; // [rsp+20h] [rbp-2B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-2A8h] BYREF

  LastWin32Error = 0;
  FirstFileW_0 = FindFirstFileW_0(a2, &FindFileData);
  if ( FirstFileW_0 != (HANDLE)-1LL )
    goto LABEL_14;
  RtlGetLastWin32Error();
  v11 = RtlStringCchLengthW(a2, v10, &v29);
  if ( v11 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v11);
  v14 = v29;
  if ( v29 > 2 && a2[v29 - 1] == 42 && a2[v29 - 2] == 92 )
  {
    v15 = 1;
    a2[v29 - 2] = 0;
  }
  else
  {
    v15 = 0;
  }
  LastWin32Error = `anonymous namespace'::Remover::Report(a1, a2, 3LL, v12);
  if ( v15 )
  {
    *(_DWORD *)&a2[v14 - 2] = 2752604;
    a2[v14] = 0;
  }
  if ( !LastWin32Error )
  {
    FirstFileW_0 = FindFirstFileW_0(a2, &FindFileData);
    if ( FirstFileW_0 != (HANDLE)-1LL || (LastWin32Error = RtlGetLastWin32Error()) == 0 )
    {
LABEL_14:
      v16 = 4LL;
      *a3 = FirstFileW_0;
      p_FindFileData = &FindFileData;
      do
      {
        v18 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
        *(_OWORD *)&a4->dwFileAttributes = *(_OWORD *)&p_FindFileData->dwFileAttributes;
        v19 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
        *(_OWORD *)&a4->ftLastAccessTime.dwHighDateTime = v18;
        v20 = *(_OWORD *)&p_FindFileData->cFileName[2];
        *(_OWORD *)&a4->nFileSizeLow = v19;
        v21 = *(_OWORD *)&p_FindFileData->cFileName[10];
        *(_OWORD *)&a4->cFileName[2] = v20;
        v22 = *(_OWORD *)&p_FindFileData->cFileName[18];
        *(_OWORD *)&a4->cFileName[10] = v21;
        v23 = *(_OWORD *)&p_FindFileData->cFileName[26];
        *(_OWORD *)&a4->cFileName[18] = v22;
        v24 = *(_OWORD *)&p_FindFileData->cFileName[34];
        p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
        *(_OWORD *)&a4->cFileName[26] = v23;
        a4 = (struct _WIN32_FIND_DATAW *)((char *)a4 + 128);
        *(_OWORD *)&a4[-1].cAlternateFileName[6] = v24;
        --v16;
      }
      while ( v16 );
      v25 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *(_OWORD *)&a4->dwFileAttributes = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v26 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      *(_OWORD *)&a4->ftLastAccessTime.dwHighDateTime = v25;
      v27 = *(_OWORD *)&p_FindFileData->cFileName[2];
      *(_OWORD *)&a4->nFileSizeLow = v26;
      v28 = *(_OWORD *)&p_FindFileData->cFileName[10];
      *(_OWORD *)&a4->cFileName[2] = v27;
      *(_OWORD *)&a4->cFileName[10] = v28;
    }
  }
  return LastWin32Error;
}
