/*
 * XREFs of GetSortNode @ 0x180029360
 * Callers:
 *     SortGetToken @ 0x180023D28 (SortGetToken.c)
 *     VerpQueryValue @ 0x18002847C (VerpQueryValue.c)
 *     StrCmpIW @ 0x180028950 (StrCmpIW.c)
 *     StrCmpNW @ 0x180028AF0 (StrCmpNW.c)
 *     lstrcmpW @ 0x180028D20 (lstrcmpW.c)
 *     StrCmpW @ 0x180028FB0 (StrCmpW.c)
 *     SortFindString @ 0x180029070 (SortFindString.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     StrStrIW @ 0x180029D10 (StrStrIW.c)
 *     SortCompareString @ 0x180029F30 (SortCompareString.c)
 *     lstrcmpiW @ 0x18002A390 (lstrcmpiW.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 *     GetNLSVersionHelper @ 0x18006CB48 (GetNLSVersionHelper.c)
 *     SortGetHashCode @ 0x1800776EC (SortGetHashCode.c)
 *     IsValidNLSVersion @ 0x1800C0B10 (IsValidNLSVersion.c)
 *     SortIsDefinedString @ 0x1800C0B90 (SortIsDefinedString.c)
 * Callees:
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x1800214D4 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSortNodeFromToken @ 0x18002839C (GetSortNodeFromToken.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     IsDefaultVersion @ 0x180071E9C (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     GetInvariantSort @ 0x1800C0AC8 (GetInvariantSort.c)
 */

PVOID __fastcall GetSortNode(__int64 pszSrc, __int64 a2, STRSAFE_LPCWSTR *a3)
{
  _QWORD *v3; // r10
  STRSAFE_LPCWSTR v5; // rdi
  __int64 *v6; // rax
  __int128 v7; // xmm1
  __int64 v8; // rax
  int v9; // r8d
  __int16 v10; // r8
  _WORD *v11; // rax
  int i; // r9d
  __int16 v13; // dx
  __int64 v14; // rsi
  __int64 v15; // r11
  unsigned int v16; // ebx
  int v17; // r10d
  __int16 *v18; // r9
  _WORD *v19; // r8
  __int16 v20; // cx
  __int16 v21; // dx
  PVOID result; // rax
  int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // r10d
  const wchar_t *v28; // r9
  unsigned __int16 *v29; // r8
  unsigned __int16 v30; // cx
  wchar_t v31; // dx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 SystemLocaleHashNode; // rax
  PVOID Context; // [rsp+20h] [rbp-48h] BYREF
  int v36; // [rsp+28h] [rbp-40h]
  __int128 v37; // [rsp+30h] [rbp-38h]

  Context = a3;
  v3 = a3;
  v5 = (STRSAFE_LPCWSTR)pszSrc;
  if ( a3 )
  {
    pszSrc = (__int64)*a3;
    if ( *a3 )
      return (PVOID)GetSortNodeFromToken(pszSrc);
  }
  if ( *(_DWORD *)a2 < 0x20u )
    v6 = &NLS_GUID_NULL;
  else
    v6 = (__int64 *)(a2 + 16);
  v7 = *(_OWORD *)v6;
  v8 = *v6 - NLS_GUID_NULL;
  v37 = v7;
  if ( !v8 )
    v8 = *((_QWORD *)&v37 + 1);
  if ( v8 )
  {
    v5 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) > 0xFEF9FDFF )
    {
      if ( !(unsigned int)IsMinwinVersion(a2, a2) )
      {
        SetLastError_0(0x57u);
        return 0LL;
      }
      v3 = Context;
    }
    v9 = 1;
    goto LABEL_49;
  }
  if ( !v5 )
  {
    v24 = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( v24 )
    {
      v5 = *(STRSAFE_LPCWSTR *)(v24 + 24);
      goto LABEL_41;
    }
    return 0LL;
  }
  if ( *v5 )
  {
    if ( *v5 != 33 )
      goto LABEL_10;
    v27 = 85;
    v28 = L"!x-sys-default-locale";
    v29 = (unsigned __int16 *)v5;
    do
    {
      v30 = *v29;
      if ( !*v29 )
        break;
      v31 = *v28;
      if ( !*v28 )
        break;
      if ( (unsigned __int16)(v30 - 65) <= 0x19u )
        v30 |= 0x20u;
      if ( (unsigned __int16)(v31 - 65) <= 0x19u )
        v31 |= 0x20u;
      if ( v30 != v31 )
        goto LABEL_41;
      --v27;
      ++v29;
      ++v28;
    }
    while ( v27 > 0 );
    if ( !*v29 && !*v28 )
    {
      if ( (unsigned int)IsDefaultVersion(a2) )
      {
        result = (PVOID)g_pSystemDefaultSort;
        if ( !g_pSystemDefaultSort )
        {
          DefaultSortVersion(v33, v32);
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
      v5 = *(STRSAFE_LPCWSTR *)(GetSystemLocaleHashNode() + 24);
    }
LABEL_41:
    v3 = Context;
LABEL_10:
    v9 = 1;
    v36 = 1;
    if ( v5 )
    {
      v10 = 12;
      v11 = v5;
      for ( i = 10; *v11; v10 = (2 * v10) ^ v13 )
      {
        if ( !i )
          break;
        v13 = *v11++ & 0xDF;
        --i;
      }
      v14 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v10)
           + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v10) >> 8)) & 0x7F;
      v15 = g_pSortHash[v14];
      if ( v15 )
      {
        v16 = *(_DWORD *)(a2 + 4) & 0xFFFFFF00;
        while ( 1 )
        {
          if ( v16 == (*(_DWORD *)(v15 + 216) & 0xFFFFFF00) )
          {
            v17 = 85;
            v18 = (__int16 *)(v15 + 16);
            v19 = v5;
            do
            {
              v20 = *v19;
              if ( !*v19 )
                break;
              v21 = *v18;
              if ( !*v18 )
                break;
              if ( (unsigned __int16)(v20 - 65) <= 0x19u )
                v20 |= 0x20u;
              if ( (unsigned __int16)(v21 - 65) <= 0x19u )
                v21 |= 0x20u;
              if ( v20 != v21 )
                goto LABEL_72;
              --v17;
              ++v19;
              ++v18;
            }
            while ( v17 > 0 );
            if ( !*v19 && !*v18 )
              break;
          }
LABEL_72:
          ++v36;
          v15 = *(_QWORD *)(v15 + 8);
          if ( !v15 )
          {
            v3 = Context;
            goto LABEL_30;
          }
        }
        v3 = Context;
        if ( Context )
          *(_QWORD *)Context = v14 | (v36 << 16);
      }
      goto LABEL_30;
    }
LABEL_49:
    v25 = ((unsigned __int8)*(_DWORD *)(a2 + 16) ^ (unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4))) & 0x7F;
    v15 = g_pSortGuidHash[v25];
    if ( !v15 )
      return (PVOID)MakeSortHashNode(v5, a2, (__int64)v3);
    while ( 1 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v15 + 216) & 0xFFFFFF00) )
      {
        v26 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v15 + 200);
        if ( !v26 )
          v26 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v15 + 208);
        if ( !v26 )
          break;
      }
      v15 = *(_QWORD *)(v15 + 192);
      ++v9;
      if ( !v15 )
        goto LABEL_30;
    }
    if ( v3 )
      *v3 = v25 | (v9 << 16) | 0x8000;
LABEL_30:
    if ( v15 )
      return (PVOID)v15;
    return (PVOID)MakeSortHashNode(v5, a2, (__int64)v3);
  }
  v23 = *(_DWORD *)(a2 + 4);
  if ( ((v23 ^ *(_DWORD *)(DefaultSortVersion(pszSrc, a2) + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_41;
  result = (PVOID)g_pInvariantSort;
  Context = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, &Context);
    return Context;
  }
  return result;
}
