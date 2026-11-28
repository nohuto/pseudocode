/*
 * XREFs of ?InitializeWithFindData@CFilePlaceholder@@UEAAJPEBGAEBU_WIN32_FIND_DATAW@@K@Z @ 0x18005B0E0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18005B4F0 (SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CFilePlaceholder::InitializeWithFindData(
        CFilePlaceholder *this,
        char *a2,
        const struct _WIN32_FIND_DATAW *a3,
        int a4)
{
  char *v6; // r15
  _OWORD *v7; // rax
  const struct _WIN32_FIND_DATAW *v8; // rcx
  __int64 v9; // rdx
  __int128 v10; // xmm0
  unsigned __int64 v11; // rsi
  __int128 v12; // xmm0
  __int64 v13; // rax
  FILETIME ftLastWriteTime; // rcx
  int PlaceholderStatesFromFileAttributesAndReparsePointTag; // eax
  __int64 v16; // r10
  unsigned int v17; // ebp
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r8
  _WORD *v20; // rax
  char *v21; // rax
  signed __int64 v22; // rdi
  __int16 v23; // cx
  __int64 v25; // rax
  unsigned __int64 v26; // r14
  LPVOID v27; // rax
  __int64 v28; // [rsp+20h] [rbp-38h]

  if ( (a4 & 0x1000) != 0 )
    return 2147942487LL;
  v6 = (char *)this + 104;
  if ( *((_QWORD *)this + 13) )
    return 2147943647LL;
  if ( (a3->dwFileAttributes & 0x400) == 0 || a3->dwReserved0 == -2147483627 )
  {
    v7 = (_OWORD *)((char *)this + 180);
    v8 = a3;
    v9 = 4LL;
    do
    {
      v7 += 8;
      v10 = *(_OWORD *)&v8->dwFileAttributes;
      v8 = (const struct _WIN32_FIND_DATAW *)((char *)v8 + 128);
      *(v7 - 8) = v10;
      *(v7 - 7) = *(_OWORD *)&v8[-1].cFileName[218];
      *(v7 - 6) = *(_OWORD *)&v8[-1].cFileName[226];
      *(v7 - 5) = *(_OWORD *)&v8[-1].cFileName[234];
      *(v7 - 4) = *(_OWORD *)&v8[-1].cFileName[242];
      *(v7 - 3) = *(_OWORD *)&v8[-1].cFileName[250];
      *(v7 - 2) = *(_OWORD *)&v8[-1].cFileName[258];
      *(v7 - 1) = *(_OWORD *)&v8[-1].cAlternateFileName[6];
      --v9;
    }
    while ( v9 );
    v11 = -1LL;
    *v7 = *(_OWORD *)&v8->dwFileAttributes;
    v7[1] = *(_OWORD *)&v8->ftLastAccessTime.dwHighDateTime;
    v7[2] = *(_OWORD *)&v8->nFileSizeLow;
    v7[3] = *(_OWORD *)&v8->cFileName[2];
    v12 = *(_OWORD *)&v8->cFileName[10];
    *((_DWORD *)this + 32) = a4;
    v7[4] = v12;
    if ( (a3->dwFileAttributes & 0x10) != 0 )
    {
      v13 = -1LL;
    }
    else
    {
      LODWORD(v28) = a3->nFileSizeLow;
      HIDWORD(v28) = a3->nFileSizeHigh;
      v13 = v28;
    }
    *((_QWORD *)this + 17) = a3->ftCreationTime;
    ftLastWriteTime = a3->ftLastWriteTime;
    *((_QWORD *)this + 19) = v13;
    *((FILETIME *)this + 18) = ftLastWriteTime;
    *((_DWORD *)this + 40) = a3->dwFileAttributes;
    PlaceholderStatesFromFileAttributesAndReparsePointTag = SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                              a3->dwFileAttributes,
                                                              a3->dwReserved0);
    *(_DWORD *)(v16 + 132) = PlaceholderStatesFromFileAttributesAndReparsePointTag;
    v17 = 0;
    if ( !a2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v6);
      return v17;
    }
    do
      ++v11;
    while ( *(_WORD *)&a2[2 * v11] );
    v18 = v11 + 1;
    if ( v11 + 1 < v11 )
      return (unsigned int)-2147024362;
    if ( *((_QWORD *)v6 + 2) == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v6);
      if ( *(_QWORD *)v6 )
        v25 = *((_QWORD *)v6 + 1) + 1LL;
      else
        v25 = 0LL;
      *((_QWORD *)v6 + 2) = v25;
    }
    v19 = *((_QWORD *)v6 + 2);
    if ( !v19 )
    {
      if ( is_mul_ok(v18, 2uLL) )
      {
        v20 = CoTaskMemAlloc(2 * v18);
        if ( v20 )
        {
          *((_QWORD *)v6 + 2) = v18;
          *(_QWORD *)v6 = v20;
          *v20 = 0;
          goto LABEL_16;
        }
        goto LABEL_36;
      }
      return (unsigned int)-2147024362;
    }
    if ( v18 > v19 )
    {
      v26 = 2 * v19;
      if ( !is_mul_ok(v19, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v19 > 0x800 )
        v26 = v19 + 2048;
      if ( v18 > v26 )
        v26 = v11 + 1;
      v27 = CoTaskMemRealloc(*(LPVOID *)v6, 2 * v26);
      if ( !v27 )
      {
LABEL_36:
        v17 = -2147024882;
        goto LABEL_16;
      }
      *((_QWORD *)v6 + 2) = v26;
      *(_QWORD *)v6 = v27;
    }
LABEL_16:
    if ( (v17 & 0x80000000) != 0 )
      return v17;
    v21 = *(char **)v6;
    if ( v11 > 0x7FFFFFFE )
    {
      if ( v11 == -1LL )
        goto LABEL_25;
    }
    else
    {
      v22 = a2 - v21;
      while ( v18 != 1 )
      {
        v23 = *(_WORD *)&v21[v22];
        if ( !v23 )
          break;
        *(_WORD *)v21 = v23;
        v21 += 2;
        if ( !--v18 )
          goto LABEL_22;
      }
      if ( !v18 )
LABEL_22:
        v21 -= 2;
    }
    *(_WORD *)v21 = 0;
LABEL_25:
    *((_QWORD *)v6 + 1) = v11;
    return v17;
  }
  return 2147942450LL;
}
