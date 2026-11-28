/*
 * XREFs of lstrcmpW @ 0x180013530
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

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  HANDLE LocHashNode; // rax
  const wchar_t *v5; // rbx
  int v6; // r14d
  _DWORD *v7; // rax
  _DWORD *v8; // rsi
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int16 v11; // r8
  const wchar_t *v12; // rax
  int i; // r9d
  __int16 v14; // dx
  __int64 v15; // rdi
  int v16; // r10d
  __int16 *v17; // r9
  const wchar_t *v18; // r8
  wchar_t v19; // cx
  unsigned __int16 v20; // dx
  int v21; // eax
  __int64 InvariantSort; // rax
  signed __int64 v24; // r15
  __int64 SystemLocaleHashNode; // rax
  __int64 v26; // rax
  WCHAR v27; // ax

  LocHashNode = GetCurrentNlsCache()[2];
  if ( !LocHashNode
    && (LocHashNode = (HANDLE)GetLocHashNode(1024LL, 0LL)) == 0LL
    && (!(unsigned int)IsTransientLcid(1024LL) || (LocHashNode = GetCurrentNlsCache()[2]) == 0LL)
    || (v5 = (const wchar_t *)*((_QWORD *)LocHashNode + 3)) == 0LL )
  {
    SetLastError_0(0x57u);
    v6 = 0;
    goto LABEL_34;
  }
  v6 = 0;
  v7 = (_DWORD *)DefaultSortVersion();
  v8 = v7;
  if ( *v7 < 0x20u )
    v9 = &NLS_GUID_NULL;
  else
    v9 = (__int64 *)(v7 + 4);
  v10 = *v9 - NLS_GUID_NULL;
  if ( *v9 == NLS_GUID_NULL )
    v10 = v9[1];
  if ( v10 )
  {
    v5 = 0LL;
    if ( (unsigned int)(v8[1] - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v8) )
    {
      SetLastError_0(0x57u);
LABEL_48:
      SetLastError_0(0x57u);
      goto LABEL_34;
    }
    goto LABEL_59;
  }
  if ( !*v5 )
  {
    if ( (unsigned int)IsDefaultVersion(v8) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_31;
    }
LABEL_10:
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
      v15 = g_pSortHash[(((unsigned __int8)BYTE1(v8[1]) ^ (unsigned __int8)v11)
                       + ((unsigned __int16)((v8[1] >> 8) ^ v11) >> 8)) & 0x7F];
      if ( v15 )
      {
        do
        {
          if ( (v8[1] & 0xFFFFFF00) == (*(_DWORD *)(v15 + 216) & 0xFFFFFF00) )
          {
            v16 = 85;
            v17 = (__int16 *)(v15 + 16);
            v18 = v5;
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
                goto LABEL_57;
              --v16;
              ++v18;
              ++v17;
            }
            while ( v16 > 0 );
            if ( !*v18 && !*v17 )
              break;
          }
LABEL_57:
          v15 = *(_QWORD *)(v15 + 8);
        }
        while ( v15 );
LABEL_27:
        if ( v15 )
          goto LABEL_28;
        goto LABEL_30;
      }
      goto LABEL_30;
    }
LABEL_59:
    v15 = g_pSortGuidHash[v8[4] & 0x7F];
    if ( v15 )
    {
      do
      {
        if ( (v8[1] & 0xFFFFFF00) == (*(_DWORD *)(v15 + 216) & 0xFFFFFF00) )
        {
          v26 = *((_QWORD *)v8 + 2) - *(_QWORD *)(v15 + 200);
          if ( !v26 )
            v26 = *((_QWORD *)v8 + 3) - *(_QWORD *)(v15 + 208);
          if ( !v26 )
            break;
        }
        v15 = *(_QWORD *)(v15 + 192);
      }
      while ( v15 );
      goto LABEL_27;
    }
LABEL_30:
    InvariantSort = MakeSortHashNode(v5);
LABEL_31:
    v15 = InvariantSort;
    goto LABEL_32;
  }
  if ( *v5 != 33 || (unsigned int)NlsCompareInvariantNoCase(v5, L"!x-sys-default-locale", 85LL) )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v8) )
  {
    v5 = *(const wchar_t **)(GetSystemLocaleHashNode() + 24);
    goto LABEL_10;
  }
  v15 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_28;
  DefaultSortVersion();
  SystemLocaleHashNode = GetSystemLocaleHashNode();
  g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
  v15 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_31;
  }
LABEL_32:
  if ( !v15 )
    goto LABEL_48;
LABEL_28:
  v21 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v15 + 240))(
          v15,
          0x8000000LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v21 )
    return v21 - 2;
LABEL_34:
  v21 = CompareStringW(0x800u, 0, lpString1, -1, lpString2, -1);
  if ( v21 )
    return v21 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v24 = (char *)lpString2 - (char *)lpString1;
  while ( 1 )
  {
    v27 = *lpString1;
    if ( *lpString1 != *(LPCWSTR)((char *)lpString1 + v24) )
      break;
    ++lpString1;
    if ( !v27 )
      return v6;
  }
  return v27 < *(LPCWSTR)((char *)lpString1 + v24) ? -1 : 1;
}
