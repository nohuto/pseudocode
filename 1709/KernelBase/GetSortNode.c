/*
 * XREFs of GetSortNode @ 0x1800368A0
 * Callers:
 *     StrCmpNIW @ 0x180035560 (StrCmpNIW.c)
 *     VerpQueryValue @ 0x1800356E0 (VerpQueryValue.c)
 *     StrCmpIW @ 0x180035B10 (StrCmpIW.c)
 *     StrCmpNW @ 0x180035C80 (StrCmpNW.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     lstrcmpW @ 0x180036250 (lstrcmpW.c)
 *     StrCmpW @ 0x1800364F0 (StrCmpW.c)
 *     SortFindString @ 0x1800365B0 (SortFindString.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     StrStrIW @ 0x180036B40 (StrStrIW.c)
 *     SortCompareString @ 0x180036D60 (SortCompareString.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     lstrcmpiW @ 0x180037960 (lstrcmpiW.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 *     SortGetToken @ 0x180073B3C (SortGetToken.c)
 *     GetNLSVersionHelper @ 0x180075188 (GetNLSVersionHelper.c)
 *     IsValidNLSVersion @ 0x1800C37F0 (IsValidNLSVersion.c)
 *     SortGetHashCode @ 0x1800C385C (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800C3930 (SortIsDefinedString.c)
 * Callees:
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18002AFC0 (IsMinwinVersion.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetSortNodeFromToken @ 0x180035680 (GetSortNodeFromToken.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x180038B60 (GetInvariantSort.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x18006C0A0 (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

PVOID __fastcall GetSortNode(__int64 pszSrc, __int64 a2, STRSAFE_LPCWSTR *a3, __int64 a4)
{
  _QWORD *v4; // r10
  STRSAFE_LPCWSTR v6; // rdi
  __int64 *v7; // rax
  __int128 v8; // xmm1
  __int64 v9; // rax
  int v10; // r8d
  int v11; // ecx
  __int16 v12; // r8
  _WORD *v13; // rax
  int v14; // r9d
  __int16 v15; // dx
  __int64 v16; // rsi
  __int64 v17; // r11
  unsigned int v18; // ebx
  int v19; // r10d
  __int16 *v20; // r9
  _WORD *v21; // r8
  __int16 v22; // cx
  __int16 v23; // dx
  PVOID result; // rax
  int v25; // ebx
  HANDLE v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // r10d
  const wchar_t *v30; // r9
  unsigned __int16 *v31; // r8
  unsigned __int16 v32; // cx
  wchar_t v33; // dx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 SystemLocaleHashNode; // rax
  PVOID Context; // [rsp+20h] [rbp-48h] BYREF
  int v38; // [rsp+28h] [rbp-40h]
  __int128 v39; // [rsp+30h] [rbp-38h]

  Context = a3;
  v4 = a3;
  v6 = (STRSAFE_LPCWSTR)pszSrc;
  if ( a3 )
  {
    pszSrc = (__int64)*a3;
    if ( *a3 )
      return (PVOID)GetSortNodeFromToken(pszSrc);
  }
  if ( *(_DWORD *)a2 < 0x20u )
    v7 = &NLS_GUID_NULL;
  else
    v7 = (__int64 *)(a2 + 16);
  v8 = *(_OWORD *)v7;
  v9 = *v7 - NLS_GUID_NULL;
  v39 = v8;
  if ( !v9 )
    v9 = *((_QWORD *)&v39 + 1);
  if ( v9 )
  {
    v6 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) > 0xFEF9FDFF )
    {
      if ( !(unsigned int)IsMinwinVersion(a2, a2) )
      {
        SetLastError_0(0x57u);
        return 0LL;
      }
      v4 = Context;
    }
    v10 = 1;
    goto LABEL_50;
  }
  if ( !v6 )
  {
    v26 = GetCurrentNlsCache(pszSrc, a2, (__int64)a3, a4)[2];
    if ( v26 )
    {
      v6 = (STRSAFE_LPCWSTR)*((_QWORD *)v26 + 3);
      goto LABEL_42;
    }
    return 0LL;
  }
  if ( *v6 )
  {
    if ( *v6 != 33 )
      goto LABEL_10;
    v29 = 85;
    v30 = L"!x-sys-default-locale";
    v31 = (unsigned __int16 *)v6;
    do
    {
      v32 = *v31;
      if ( !*v31 )
        break;
      v33 = *v30;
      if ( !*v30 )
        break;
      if ( (unsigned __int16)(v32 - 65) <= 0x19u )
        v32 |= 0x20u;
      if ( (unsigned __int16)(v33 - 65) <= 0x19u )
        v33 |= 0x20u;
      if ( v32 != v33 )
        goto LABEL_42;
      --v29;
      ++v31;
      ++v30;
    }
    while ( v29 > 0 );
    if ( !*v31 && !*v30 )
    {
      if ( (unsigned int)IsDefaultVersion(a2) )
      {
        result = (PVOID)g_pSystemDefaultSort;
        if ( !g_pSystemDefaultSort )
        {
          DefaultSortVersion(v35, v34);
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
      v6 = *(STRSAFE_LPCWSTR *)(GetSystemLocaleHashNode() + 24);
    }
LABEL_42:
    v4 = Context;
LABEL_10:
    v10 = 1;
    v11 = 1;
    v38 = 1;
    if ( v6 )
    {
      v12 = 12;
      v13 = v6;
      v14 = 10;
      if ( *v6 )
      {
        do
        {
          if ( !v14 )
            break;
          v15 = *v13++ & 0xDF;
          --v14;
          v12 = (2 * v12) ^ v15;
        }
        while ( *v13 );
        v11 = v38;
      }
      v16 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v12)
           + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v12) >> 8)) & 0x7F;
      v17 = g_pSortHash[v16];
      if ( v17 )
      {
        v18 = *(_DWORD *)(a2 + 4) & 0xFFFFFF00;
        while ( v18 != (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
        {
LABEL_74:
          v17 = *(_QWORD *)(v17 + 8);
          v38 = ++v11;
          if ( !v17 )
          {
            v4 = Context;
            goto LABEL_31;
          }
        }
        v19 = 85;
        v20 = (__int16 *)(v17 + 16);
        v21 = v6;
        do
        {
          v22 = *v21;
          if ( !*v21 )
            break;
          v23 = *v20;
          if ( !*v20 )
            break;
          if ( (unsigned __int16)(v22 - 65) <= 0x19u )
            v22 |= 0x20u;
          if ( (unsigned __int16)(v23 - 65) <= 0x19u )
            v23 |= 0x20u;
          if ( v22 != v23 )
            goto LABEL_73;
          --v19;
          ++v21;
          ++v20;
        }
        while ( v19 > 0 );
        if ( *v21 || *v20 )
        {
LABEL_73:
          v11 = v38;
          goto LABEL_74;
        }
        v4 = Context;
        if ( Context )
          *(_QWORD *)Context = v16 | (v38 << 16);
      }
      goto LABEL_31;
    }
LABEL_50:
    v27 = ((unsigned __int8)*(_DWORD *)(a2 + 16) ^ (unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4))) & 0x7F;
    v17 = g_pSortGuidHash[v27];
    if ( !v17 )
      return (PVOID)MakeSortHashNode(v6, a2, (__int64)v4);
    while ( 1 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
      {
        v28 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v17 + 200);
        if ( !v28 )
          v28 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v17 + 208);
        if ( !v28 )
          break;
      }
      v17 = *(_QWORD *)(v17 + 192);
      ++v10;
      if ( !v17 )
        goto LABEL_31;
    }
    if ( v4 )
      *v4 = v27 | (v10 << 16) | 0x8000;
LABEL_31:
    if ( v17 )
      return (PVOID)v17;
    return (PVOID)MakeSortHashNode(v6, a2, (__int64)v4);
  }
  v25 = *(_DWORD *)(a2 + 4);
  if ( ((v25 ^ *(_DWORD *)(DefaultSortVersion(pszSrc, a2) + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_42;
  result = (PVOID)g_pInvariantSort;
  Context = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, &Context);
    return Context;
  }
  return result;
}
