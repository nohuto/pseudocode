/*
 * XREFs of StrStrIW @ 0x180014AC0
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000A5D0 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     StrCmpNIW @ 0x180013290 (StrCmpNIW.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     FindSortHashNode @ 0x180015CE0 (FindSortHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180015E88 (GetInvariantSort.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180037CA0 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x180070C40 (IsDefaultVersion.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // r14
  int v4; // eax
  WCHAR v5; // r15
  int v6; // r13d
  __int64 InvariantSort; // rbx
  HANDLE LocHashNode; // rax
  const wchar_t *v9; // rdi
  __int64 v10; // rbp
  _DWORD *v11; // rax
  _DWORD *v12; // rsi
  __int64 *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 SystemLocaleHashNode; // rax
  _WORD v23[2]; // [rsp+40h] [rbp-68h] BYREF
  _WORD v24[2]; // [rsp+44h] [rbp-64h] BYREF
  __int64 v25; // [rsp+48h] [rbp-60h]
  __int128 v26; // [rsp+50h] [rbp-58h]

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v5 = *pszSrch;
  v6 = v4;
  InvariantSort = 0LL;
  while ( 2 )
  {
    if ( !v3 || !*v3 )
      return (PWSTR)InvariantSort;
    while ( 1 )
    {
      v23[0] = *v3;
      v23[1] = InvariantSort;
      v24[0] = v5;
      v24[1] = InvariantSort;
      LocHashNode = GetCurrentNlsCache()[2];
      if ( !LocHashNode )
      {
        LocHashNode = (HANDLE)GetLocHashNode(1024LL, 0LL);
        if ( !LocHashNode )
        {
          if ( !(unsigned int)IsTransientLcid(1024LL) )
            goto LABEL_30;
          LocHashNode = GetCurrentNlsCache()[2];
          if ( !LocHashNode )
            goto LABEL_30;
        }
      }
      v9 = (const wchar_t *)*((_QWORD *)LocHashNode + 3);
      if ( !v9 )
        goto LABEL_30;
      v10 = InvariantSort;
      v25 = InvariantSort;
      v11 = (_DWORD *)DefaultSortVersion();
      v12 = v11;
      if ( *v11 < 0x20u )
        v13 = &NLS_GUID_NULL;
      else
        v13 = (__int64 *)(v11 + 4);
      v14 = *(_OWORD *)v13;
      v15 = *v13;
      v26 = v14;
      v16 = v15 - NLS_GUID_NULL;
      if ( !v16 )
        v16 = *((_QWORD *)&v26 + 1);
      if ( v16 )
      {
        v9 = (const wchar_t *)InvariantSort;
        if ( (unsigned int)(v12[1] - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v12) )
        {
          SetLastError_0(0x57u);
          goto LABEL_30;
        }
      }
      else if ( *v9 )
      {
        if ( *v9 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v9, L"!x-sys-default-locale", 85LL) )
        {
          if ( (unsigned int)IsDefaultVersion(v12) )
          {
            InvariantSort = g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
            {
LABEL_19:
              v17 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, __int64, _WORD *, int, _QWORD, __int64))(InvariantSort + 240))(
                      InvariantSort,
                      134217729LL,
                      v23,
                      0xFFFFFFFFLL,
                      v24,
                      -1,
                      0LL,
                      v10);
              InvariantSort = 0LL;
              goto LABEL_20;
            }
            v20 = DefaultSortVersion();
            SystemLocaleHashNode = GetSystemLocaleHashNode(v21);
            g_pSystemDefaultSort = (__int64)GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24), v20, 0LL);
            InvariantSort = g_pSystemDefaultSort;
            if ( !g_pSystemDefaultSort )
            {
              InvariantSort = GetInvariantSort();
              g_pSystemDefaultSort = InvariantSort;
            }
            goto LABEL_18;
          }
          v9 = *(const wchar_t **)(GetSystemLocaleHashNode(v19) + 24);
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v12) )
      {
        InvariantSort = GetInvariantSort();
        goto LABEL_18;
      }
      InvariantSort = FindSortHashNode(v9, v12, 0LL);
      if ( !InvariantSort )
        InvariantSort = MakeSortHashNode(v9);
      v10 = v25;
LABEL_18:
      if ( InvariantSort )
        goto LABEL_19;
LABEL_30:
      SetLastError_0(0x57u);
      v17 = InvariantSort;
LABEL_20:
      if ( v17 == 2 )
        break;
      if ( !*++v3 )
        return (PWSTR)InvariantSort;
    }
    if ( StrCmpNIW(v3, pszSrch, v6) )
    {
      ++v3;
      continue;
    }
    return (PWSTR)v3;
  }
}
