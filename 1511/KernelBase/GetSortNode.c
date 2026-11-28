/*
 * XREFs of GetSortNode @ 0x180013D70
 * Callers:
 *     VerpQueryValue @ 0x1800102D4 (VerpQueryValue.c)
 *     StrCmpIW @ 0x1800130D0 (StrCmpIW.c)
 *     StrCmpNIW @ 0x180013290 (StrCmpNIW.c)
 *     StrCmpNW @ 0x180013460 (StrCmpNW.c)
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     StrCmpW @ 0x1800137D0 (StrCmpW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     SortFindString @ 0x180013AA0 (SortFindString.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     SortCompareString @ 0x180014040 (SortCompareString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     SortGetToken @ 0x180039960 (SortGetToken.c)
 *     GetNLSVersionHelper @ 0x18006708C (GetNLSVersionHelper.c)
 *     SortGetHashCode @ 0x18007149C (SortGetHashCode.c)
 *     IsValidNLSVersion @ 0x1800AEC50 (IsValidNLSVersion.c)
 *     SortIsDefinedString @ 0x1800AECD0 (SortIsDefinedString.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180015E88 (GetInvariantSort.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180037CA0 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x180070C40 (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

PVOID __fastcall GetSortNode(STRSAFE_LPCWSTR pszSrc, __int64 a2, __int64 *a3)
{
  STRSAFE_LPCWSTR v4; // rdi
  __int64 *v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // edx
  __int16 v10; // r8
  int v11; // r9d
  _WORD *v12; // rax
  __int16 v13; // dx
  __int64 v14; // rsi
  __int64 v15; // r11
  int v16; // r10d
  __int16 *v17; // r9
  _WORD *v18; // r8
  __int16 v19; // cx
  __int16 v20; // dx
  PVOID result; // rax
  int v22; // ebx
  __int64 v23; // rdx
  __int64 i; // rdi
  __int64 v25; // rax
  int v26; // edx
  HANDLE v27; // rcx
  __int64 v28; // rax
  __int64 SystemLocaleHashNode; // rax
  int v30; // [rsp+20h] [rbp-48h]
  PVOID Context; // [rsp+28h] [rbp-40h] BYREF
  __int128 v32; // [rsp+38h] [rbp-30h]

  Context = a3;
  v4 = pszSrc;
  if ( a3 )
  {
    v23 = *a3;
    if ( *a3 )
    {
      i = 0LL;
      if ( (int)v23 == v23 )
      {
        v25 = (unsigned __int16)v23;
        v26 = (int)v23 >> 16;
        if ( (int)v25 < 128 && v26 >= 1 )
        {
          _mm_lfence();
          for ( i = g_pSortHash[v25]; i; --v26 )
          {
            if ( v26 <= 1 )
              break;
            i = *(_QWORD *)(i + 8);
          }
        }
      }
      return (PVOID)i;
    }
  }
  if ( *(_DWORD *)a2 < 0x20u )
    v5 = &NLS_GUID_NULL;
  else
    v5 = (__int64 *)(a2 + 16);
  v6 = *(_OWORD *)v5;
  v7 = *v5;
  v32 = v6;
  v8 = v7 - NLS_GUID_NULL;
  if ( !v8 )
    v8 = *((_QWORD *)&v32 + 1);
  if ( v8 )
  {
    v4 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(a2) )
      goto LABEL_54;
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !pszSrc )
  {
    v27 = GetCurrentNlsCache()[2];
    if ( v27 )
    {
      v4 = (STRSAFE_LPCWSTR)*((_QWORD *)v27 + 3);
      goto LABEL_10;
    }
    return 0LL;
  }
  if ( *pszSrc )
  {
    if ( *pszSrc == 33 && !(unsigned int)NlsCompareInvariantNoCase(pszSrc, L"!x-sys-default-locale", 85LL) )
    {
      if ( (unsigned int)IsDefaultVersion(a2) )
      {
        result = (PVOID)g_pSystemDefaultSort;
        if ( !g_pSystemDefaultSort )
        {
          DefaultSortVersion();
          SystemLocaleHashNode = GetSystemLocaleHashNode();
          result = (PVOID)GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
          g_pSystemDefaultSort = (__int64)result;
          if ( !result )
          {
            result = (PVOID)GetInvariantSort();
            g_pSystemDefaultSort = (__int64)result;
          }
        }
        return result;
      }
      v4 = *(STRSAFE_LPCWSTR *)(GetSystemLocaleHashNode() + 24);
    }
LABEL_10:
    v9 = 1;
    v30 = 1;
    if ( v4 )
    {
      v10 = 12;
      v11 = 10;
      v12 = v4;
      if ( *v4 )
      {
        do
        {
          if ( !v11 )
            break;
          v13 = *v12++ & 0xDF;
          --v11;
          v10 = (2 * v10) ^ v13;
        }
        while ( *v12 );
        v9 = 1;
      }
      v14 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v10)
           + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v10) >> 8)) & 0x7F;
      v15 = g_pSortHash[v14];
      if ( v15 )
      {
        while ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) != (*(_DWORD *)(v15 + 216) & 0xFFFFFF00) )
        {
LABEL_68:
          v15 = *(_QWORD *)(v15 + 8);
          v30 = ++v9;
          if ( !v15 )
            goto LABEL_30;
        }
        v16 = 85;
        v17 = (__int16 *)(v15 + 16);
        v18 = v4;
        do
        {
          v19 = *v18;
          if ( !*v18 )
            break;
          v20 = *v17;
          if ( !*v17 )
            break;
          if ( (unsigned __int16)(v19 - 65) <= 0x19u )
            v19 |= 0x20u;
          if ( (unsigned __int16)(v20 - 65) <= 0x19u )
            v20 |= 0x20u;
          if ( v19 != v20 )
            goto LABEL_67;
          --v16;
          ++v18;
          ++v17;
        }
        while ( v16 > 0 );
        if ( *v18 || *v17 )
        {
LABEL_67:
          v9 = v30;
          goto LABEL_68;
        }
        if ( Context )
          *(_QWORD *)Context = v14 | (v30 << 16);
      }
      goto LABEL_30;
    }
LABEL_54:
    v15 = g_pSortGuidHash[*(_DWORD *)(a2 + 16) & 0x7F];
    if ( !v15 )
      return (PVOID)MakeSortHashNode(v4);
    do
    {
      if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v15 + 216) & 0xFFFFFF00) )
      {
        v28 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v15 + 200);
        if ( !v28 )
          v28 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v15 + 208);
        if ( !v28 )
          break;
      }
      v15 = *(_QWORD *)(v15 + 192);
    }
    while ( v15 );
LABEL_30:
    if ( v15 )
      return (PVOID)v15;
    return (PVOID)MakeSortHashNode(v4);
  }
  v22 = *(_DWORD *)(a2 + 4);
  if ( ((v22 ^ *(_DWORD *)(DefaultSortVersion() + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_10;
  result = (PVOID)g_pInvariantSort;
  Context = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
    return Context;
  }
  return result;
}
