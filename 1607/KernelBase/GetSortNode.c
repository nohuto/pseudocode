/*
 * XREFs of GetSortNode @ 0x180037670
 * Callers:
 *     SortGetToken @ 0x18001F308 (SortGetToken.c)
 *     StrCmpIW @ 0x180035DA0 (StrCmpIW.c)
 *     ChrCmpIW @ 0x180036080 (ChrCmpIW.c)
 *     VerpQueryValue @ 0x1800361C8 (VerpQueryValue.c)
 *     StrCmpNIW @ 0x1800365F0 (StrCmpNIW.c)
 *     StrCmpNW @ 0x180036750 (StrCmpNW.c)
 *     SortFindString @ 0x1800368E0 (SortFindString.c)
 *     lstrcmpW @ 0x180036C40 (lstrcmpW.c)
 *     StrCmpW @ 0x180036EE0 (StrCmpW.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     SortCompareString @ 0x180037900 (SortCompareString.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     lstrcmpiW @ 0x1800380E0 (lstrcmpiW.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 *     GetNLSVersionHelper @ 0x180040C5C (GetNLSVersionHelper.c)
 *     SortGetHashCode @ 0x1800742CC (SortGetHashCode.c)
 *     IsValidNLSVersion @ 0x1800ADC50 (IsValidNLSVersion.c)
 *     SortIsDefinedString @ 0x1800ADCD0 (SortIsDefinedString.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001F748 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18001F77C (IsDefaultVersion.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     GetInvariantSort @ 0x180035D5C (GetInvariantSort.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     GetSortNodeFromToken @ 0x1800392BC (GetSortNodeFromToken.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

PVOID __fastcall GetSortNode(wchar_t *pszSrc, __int64 a2, STRSAFE_LPCWSTR *a3)
{
  _QWORD *v3; // r10
  wchar_t *v5; // rdi
  __int64 *v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // r8d
  __int16 v11; // r8
  wchar_t *v12; // rax
  int i; // r9d
  __int16 v14; // dx
  __int64 v15; // rsi
  __int64 v16; // r11
  unsigned int v17; // ebx
  int v18; // r10d
  unsigned __int16 *v19; // r9
  wchar_t *v20; // r8
  wchar_t v21; // cx
  unsigned __int16 v22; // dx
  PVOID result; // rax
  int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 SystemLocaleHashNode; // rax
  PVOID Context; // [rsp+20h] [rbp-48h] BYREF
  int v34; // [rsp+28h] [rbp-40h]
  __int128 v35; // [rsp+30h] [rbp-38h]

  Context = a3;
  v3 = a3;
  v5 = pszSrc;
  if ( a3 )
  {
    pszSrc = (wchar_t *)*a3;
    if ( *a3 )
      return (PVOID)GetSortNodeFromToken();
  }
  if ( *(_DWORD *)a2 < 0x20u )
    v6 = &NLS_GUID_NULL;
  else
    v6 = (__int64 *)(a2 + 16);
  v7 = *(_OWORD *)v6;
  v8 = *v6;
  v35 = v7;
  v9 = v8 - NLS_GUID_NULL;
  if ( !v9 )
    v9 = *((_QWORD *)&v35 + 1);
  if ( v9 )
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
    v10 = 1;
    goto LABEL_49;
  }
  if ( !v5 )
  {
    v25 = *(_QWORD *)(GetCurrentNlsCache(pszSrc) + 16);
    if ( v25 )
    {
      v5 = *(wchar_t **)(v25 + 24);
      goto LABEL_41;
    }
    return 0LL;
  }
  if ( *v5 )
  {
    if ( *v5 != 33 )
      goto LABEL_10;
    if ( !(unsigned int)NlsCompareInvariantNoCase(v5, L"!x-sys-default-locale", 85) )
    {
      if ( (unsigned int)IsDefaultVersion(a2, v28) )
      {
        result = (PVOID)g_pSystemDefaultSort;
        if ( !g_pSystemDefaultSort )
        {
          DefaultSortVersion(v30, v29);
          SystemLocaleHashNode = GetSystemLocaleHashNode(v31);
          result = (PVOID)GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
          g_pSystemDefaultSort = (__int64)result;
          if ( !result )
          {
            result = GetInvariantSort();
            g_pSystemDefaultSort = (__int64)result;
          }
        }
        return result;
      }
      v5 = *(wchar_t **)(GetSystemLocaleHashNode(v30) + 24);
    }
LABEL_41:
    v3 = Context;
LABEL_10:
    v10 = 1;
    v34 = 1;
    if ( v5 )
    {
      v11 = 12;
      v12 = v5;
      for ( i = 10; *v12; v11 = (2 * v11) ^ v14 )
      {
        if ( !i )
          break;
        v14 = *v12++ & 0xDF;
        --i;
      }
      v15 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v11)
           + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v11) >> 8)) & 0x7F;
      v16 = g_pSortHash[v15];
      if ( v16 )
      {
        v17 = *(_DWORD *)(a2 + 4) & 0xFFFFFF00;
        while ( 1 )
        {
          if ( v17 == (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
          {
            v18 = 85;
            v19 = (unsigned __int16 *)(v16 + 16);
            v20 = v5;
            do
            {
              v21 = *v20;
              if ( !*v20 )
                break;
              v22 = *v19;
              if ( !*v19 )
                break;
              if ( (unsigned __int16)(v21 - 65) <= 0x19u )
                v21 |= 0x20u;
              if ( (unsigned __int16)(v22 - 65) <= 0x19u )
                v22 |= 0x20u;
              if ( v21 != v22 )
                goto LABEL_62;
              --v18;
              ++v20;
              ++v19;
            }
            while ( v18 > 0 );
            if ( !*v20 && !*v19 )
              break;
          }
LABEL_62:
          ++v34;
          v16 = *(_QWORD *)(v16 + 8);
          if ( !v16 )
          {
            v3 = Context;
            goto LABEL_30;
          }
        }
        v3 = Context;
        if ( Context )
          *(_QWORD *)Context = v15 | (v34 << 16);
      }
      goto LABEL_30;
    }
LABEL_49:
    v26 = (*(_DWORD *)(a2 + 16) ^ (*(_DWORD *)(a2 + 4) >> 8)) & 0x7F;
    v16 = g_pSortGuidHash[v26];
    if ( !v16 )
      return (PVOID)MakeSortHashNode(v5, a2, (__int64)v3);
    while ( 1 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
      {
        v27 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v16 + 200);
        if ( !v27 )
          v27 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v16 + 208);
        if ( !v27 )
          break;
      }
      v16 = *(_QWORD *)(v16 + 192);
      ++v10;
      if ( !v16 )
        goto LABEL_30;
    }
    if ( v3 )
      *v3 = v26 | (v10 << 16) | 0x8000;
LABEL_30:
    if ( v16 )
      return (PVOID)v16;
    return (PVOID)MakeSortHashNode(v5, a2, (__int64)v3);
  }
  v24 = *(_DWORD *)(a2 + 4);
  if ( ((v24 ^ *(_DWORD *)(DefaultSortVersion(pszSrc, a2) + 4)) & 0xFFFFFF00) != 0 )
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
