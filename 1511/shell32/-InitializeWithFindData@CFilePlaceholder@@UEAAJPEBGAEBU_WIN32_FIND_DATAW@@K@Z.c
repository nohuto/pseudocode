/*
 * XREFs of ?InitializeWithFindData@CFilePlaceholder@@UEAAJPEBGAEBU_WIN32_FIND_DATAW@@K@Z @ 0x180105280
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CFilePlaceholder::InitializeWithFindData(
        CFilePlaceholder *this,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3,
        int a4)
{
  int v6; // edx
  _OWORD *v7; // rax
  __int64 v8; // rbx
  const struct _WIN32_FIND_DATAW *v9; // rcx
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-18h]

  if ( (a4 & 0x1000) != 0 )
    return 2147942487LL;
  v6 = 0;
  if ( *((_QWORD *)this + 13) )
    return 2147943647LL;
  if ( (a3->dwFileAttributes & 0x400) != 0 && a3->dwReserved0 != -2147483627 )
    return 2147942450LL;
  v7 = (_OWORD *)((char *)this + 180);
  v8 = 4LL;
  v9 = a3;
  do
  {
    v10 = *(_OWORD *)&v9->dwFileAttributes;
    v9 = (const struct _WIN32_FIND_DATAW *)((char *)v9 + 128);
    *v7 = v10;
    v7 += 8;
    *(v7 - 7) = *(_OWORD *)&v9[-1].cFileName[218];
    *(v7 - 6) = *(_OWORD *)&v9[-1].cFileName[226];
    *(v7 - 5) = *(_OWORD *)&v9[-1].cFileName[234];
    *(v7 - 4) = *(_OWORD *)&v9[-1].cFileName[242];
    *(v7 - 3) = *(_OWORD *)&v9[-1].cFileName[250];
    *(v7 - 2) = *(_OWORD *)&v9[-1].cFileName[258];
    *(v7 - 1) = *(_OWORD *)&v9[-1].cAlternateFileName[6];
    --v8;
  }
  while ( v8 );
  *v7 = *(_OWORD *)&v9->dwFileAttributes;
  v7[1] = *(_OWORD *)&v9->ftLastAccessTime.dwHighDateTime;
  v7[2] = *(_OWORD *)&v9->nFileSizeLow;
  v7[3] = *(_OWORD *)&v9->cFileName[2];
  v11 = *(_OWORD *)&v9->cFileName[10];
  *((_DWORD *)this + 32) = a4;
  v7[4] = v11;
  if ( (a3->dwFileAttributes & 0x10) != 0 )
  {
    v12 = -1LL;
  }
  else
  {
    LODWORD(v14) = a3->nFileSizeLow;
    HIDWORD(v14) = a3->nFileSizeHigh;
    v12 = v14;
  }
  *((_QWORD *)this + 17) = a3->ftCreationTime;
  *((_QWORD *)this + 18) = a3->ftLastWriteTime;
  *((_QWORD *)this + 19) = v12;
  *((_DWORD *)this + 40) = a3->dwFileAttributes;
  if ( (a3->dwFileAttributes & 0x400) != 0 && a3->dwReserved0 == -2147483627 )
  {
    if ( (a3->dwFileAttributes & 0x200) != 0 )
      goto LABEL_11;
  }
  else
  {
    v6 = 4;
  }
  v6 |= 2u;
LABEL_11:
  if ( (a3->dwFileAttributes & 0x1000) == 0 )
    v6 |= 1u;
  *((_DWORD *)this + 33) = v6;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)this + 13,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
