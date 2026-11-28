/*
 * XREFs of _anonymous_namespace_::Remover::FindFirstFileW @ 0x1800BB2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180012F3C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     FindFirstFileW @ 0x180031670 (FindFirstFileW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _anonymous_namespace_::Remover::Report @ 0x1800BB4B8 (_anonymous_namespace_--Remover--Report.c)
 */

ULONG __fastcall anonymous_namespace_::Remover::FindFirstFileW(__int64 a1, const WCHAR *a2, _QWORD *a3, _OWORD *a4)
{
  ULONG LastWin32Error; // ebp
  HANDLE FirstFileW; // rsi
  NTSTATUS v10; // eax
  unsigned int v11; // r11d
  unsigned __int64 v13; // rsi
  char v14; // r14
  ULONG v15; // eax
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
  FirstFileW = FindFirstFileW(a2, &FindFileData);
  if ( FirstFileW != (HANDLE)-1LL )
    goto LABEL_14;
  RtlGetLastWin32Error();
  v10 = RtlStringCchLengthW(a2, 0x8000uLL, &v29);
  if ( v10 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v10);
  v13 = v29;
  if ( v29 > 2 && a2[v29 - 1] == 42 && a2[v29 - 2] == 92 )
  {
    v14 = 1;
    a2[v29 - 2] = 0;
  }
  else
  {
    v14 = 0;
  }
  v15 = anonymous_namespace_::Remover::Report(a1, a2, 3LL, v11);
  LastWin32Error = v15;
  if ( v14 )
  {
    *(_DWORD *)&a2[v13 - 2] = 2752604;
    a2[v13] = 0;
  }
  if ( !v15 )
  {
    FirstFileW = FindFirstFileW(a2, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL || (LastWin32Error = RtlGetLastWin32Error()) == 0 )
    {
LABEL_14:
      v16 = 4LL;
      *a3 = FirstFileW;
      p_FindFileData = &FindFileData;
      do
      {
        v18 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
        *a4 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
        v19 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
        a4[1] = v18;
        v20 = *(_OWORD *)&p_FindFileData->cFileName[2];
        a4[2] = v19;
        v21 = *(_OWORD *)&p_FindFileData->cFileName[10];
        a4[3] = v20;
        v22 = *(_OWORD *)&p_FindFileData->cFileName[18];
        a4[4] = v21;
        v23 = *(_OWORD *)&p_FindFileData->cFileName[26];
        a4[5] = v22;
        v24 = *(_OWORD *)&p_FindFileData->cFileName[34];
        p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
        a4[6] = v23;
        a4 += 8;
        *(a4 - 1) = v24;
        --v16;
      }
      while ( v16 );
      v25 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *a4 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v26 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      a4[1] = v25;
      v27 = *(_OWORD *)&p_FindFileData->cFileName[2];
      a4[2] = v26;
      v28 = *(_OWORD *)&p_FindFileData->cFileName[10];
      a4[3] = v27;
      a4[4] = v28;
    }
  }
  return LastWin32Error;
}
