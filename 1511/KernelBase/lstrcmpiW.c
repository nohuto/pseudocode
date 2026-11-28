/*
 * XREFs of lstrcmpiW @ 0x180014CE0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180015E88 (GetInvariantSort.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180037CA0 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x180070C40 (IsDefaultVersion.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  HANDLE LocHashNode; // rax
  const wchar_t *v5; // rbx
  _DWORD *v6; // rax
  _DWORD *v7; // rsi
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int16 v10; // r8
  const wchar_t *v11; // rax
  int i; // r9d
  __int16 v13; // dx
  __int64 v14; // rdi
  int v15; // r10d
  unsigned __int16 *v16; // r9
  const wchar_t *v17; // r8
  wchar_t v18; // cx
  unsigned __int16 v19; // dx
  int v20; // eax
  __int64 InvariantSort; // rax
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v27; // rax

  LocHashNode = GetCurrentNlsCache()[2];
  if ( !LocHashNode )
  {
    LocHashNode = (HANDLE)GetLocHashNode(1024LL, 0LL);
    if ( !LocHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(1024LL) )
        goto LABEL_49;
      LocHashNode = GetCurrentNlsCache()[2];
      if ( !LocHashNode )
        goto LABEL_49;
    }
  }
  v5 = (const wchar_t *)*((_QWORD *)LocHashNode + 3);
  if ( !v5 )
    goto LABEL_49;
  v6 = (_DWORD *)DefaultSortVersion();
  v7 = v6;
  if ( *v6 < 0x20u )
    v8 = &NLS_GUID_NULL;
  else
    v8 = (__int64 *)(v6 + 4);
  v9 = *v8 - NLS_GUID_NULL;
  if ( *v8 == NLS_GUID_NULL )
    v9 = v8[1];
  if ( v9 )
  {
    v5 = 0LL;
    if ( (unsigned int)(v7[1] - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v7) )
    {
      SetLastError_0(0x57u);
LABEL_49:
      SetLastError_0(0x57u);
      goto LABEL_30;
    }
    goto LABEL_60;
  }
  if ( !*v5 )
  {
    if ( (unsigned int)IsDefaultVersion(v7) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_35;
    }
LABEL_10:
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
      v14 = g_pSortHash[(((unsigned __int8)BYTE1(v7[1]) ^ (unsigned __int8)v10)
                       + ((unsigned __int16)((v7[1] >> 8) ^ v10) >> 8)) & 0x7F];
      if ( v14 )
      {
        do
        {
          if ( (v7[1] & 0xFFFFFF00) == (*(_DWORD *)(v14 + 216) & 0xFFFFFF00) )
          {
            v15 = 85;
            v16 = (unsigned __int16 *)(v14 + 16);
            v17 = v5;
            do
            {
              v18 = *v17;
              if ( !*v17 )
                break;
              v19 = *v16;
              if ( !*v16 )
                break;
              if ( (unsigned __int16)(v18 - 65) <= 0x19u )
                v18 |= 0x20u;
              if ( (unsigned __int16)(v19 - 65) <= 0x19u )
                v19 |= 0x20u;
              if ( v18 != v19 )
                goto LABEL_58;
              --v15;
              ++v17;
              ++v16;
            }
            while ( v15 > 0 );
            if ( !*v17 && !*v16 )
              break;
          }
LABEL_58:
          v14 = *(_QWORD *)(v14 + 8);
        }
        while ( v14 );
LABEL_27:
        if ( v14 )
          goto LABEL_28;
        goto LABEL_34;
      }
      goto LABEL_34;
    }
LABEL_60:
    v14 = g_pSortGuidHash[v7[4] & 0x7F];
    if ( v14 )
    {
      do
      {
        if ( (v7[1] & 0xFFFFFF00) == (*(_DWORD *)(v14 + 216) & 0xFFFFFF00) )
        {
          v27 = *((_QWORD *)v7 + 2) - *(_QWORD *)(v14 + 200);
          if ( !v27 )
            v27 = *((_QWORD *)v7 + 3) - *(_QWORD *)(v14 + 208);
          if ( !v27 )
            break;
        }
        v14 = *(_QWORD *)(v14 + 192);
      }
      while ( v14 );
      goto LABEL_27;
    }
LABEL_34:
    InvariantSort = MakeSortHashNode(v5);
LABEL_35:
    v14 = InvariantSort;
    goto LABEL_36;
  }
  if ( *v5 != 33 || (unsigned int)NlsCompareInvariantNoCase(v5, L"!x-sys-default-locale", 85LL) )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v7) )
  {
    v5 = *(const wchar_t **)(GetSystemLocaleHashNode(v23) + 24);
    goto LABEL_10;
  }
  v14 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_28;
  v24 = DefaultSortVersion();
  SystemLocaleHashNode = GetSystemLocaleHashNode(v25);
  g_pSystemDefaultSort = (__int64)GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24), v24, 0LL);
  v14 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_35;
  }
LABEL_36:
  if ( !v14 )
    goto LABEL_49;
LABEL_28:
  v20 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v14 + 240))(
          v14,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v20 )
    return v20 - 2;
LABEL_30:
  v20 = CompareStringW(0x800u, 1u, lpString1, -1, lpString2, -1);
  if ( v20 )
    return v20 - 2;
  if ( lpString1 )
  {
    if ( lpString2 )
      return _wcsicmp(lpString1, lpString2);
    else
      return 1;
  }
  else if ( lpString2 )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
