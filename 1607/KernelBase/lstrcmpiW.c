/*
 * XREFs of lstrcmpiW @ 0x1800380E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001F748 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18001F77C (IsDefaultVersion.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     GetInvariantSort @ 0x180035D5C (GetInvariantSort.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 LocHashNode; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  wchar_t *v7; // rdi
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int16 v13; // r8
  wchar_t *v14; // rax
  int i; // r9d
  __int16 v16; // dx
  __int64 v17; // r11
  int v18; // r10d
  unsigned __int16 *v19; // r9
  wchar_t *v20; // r8
  wchar_t v21; // cx
  unsigned __int16 v22; // dx
  int v23; // eax
  __int64 InvariantSort; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v33; // rax

  LocHashNode = *(_QWORD *)(GetCurrentNlsCache(lpString1) + 16);
  if ( !LocHashNode )
  {
    LocHashNode = GetLocHashNode(1024LL, 0LL);
    if ( !LocHashNode )
    {
      if ( !IsTransientLcid(1024) )
        goto LABEL_49;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v26) + 16);
      if ( !LocHashNode )
        goto LABEL_49;
    }
  }
  v7 = *(wchar_t **)(LocHashNode + 24);
  if ( !v7 )
    goto LABEL_49;
  v8 = (_DWORD *)DefaultSortVersion(v6, v5);
  v10 = (__int64)v8;
  if ( *v8 < 0x20u )
    v11 = &NLS_GUID_NULL;
  else
    v11 = (__int64 *)(v8 + 4);
  v12 = *v11 - NLS_GUID_NULL;
  if ( *v11 == NLS_GUID_NULL )
    v12 = v11[1];
  if ( v12 )
  {
    v7 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v10 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v10, v9) )
    {
      SetLastError_0(0x57u);
LABEL_49:
      SetLastError_0(0x57u);
      goto LABEL_30;
    }
    goto LABEL_60;
  }
  if ( !*v7 )
  {
    if ( (unsigned int)IsDefaultVersion(v10, v9) )
    {
      InvariantSort = (__int64)GetInvariantSort();
      goto LABEL_35;
    }
LABEL_10:
    if ( v7 )
    {
      v13 = 12;
      v14 = v7;
      for ( i = 10; *v14; v13 = (2 * v13) ^ v16 )
      {
        if ( !i )
          break;
        v16 = *v14++ & 0xDF;
        --i;
      }
      v17 = g_pSortHash[(((unsigned __int8)BYTE1(*(_DWORD *)(v10 + 4)) ^ (unsigned __int8)v13)
                       + ((unsigned __int16)((*(_DWORD *)(v10 + 4) >> 8) ^ v13) >> 8)) & 0x7F];
      if ( v17 )
      {
        do
        {
          if ( (*(_DWORD *)(v10 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
          {
            v18 = 85;
            v19 = (unsigned __int16 *)(v17 + 16);
            v20 = v7;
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
                goto LABEL_58;
              --v18;
              ++v20;
              ++v19;
            }
            while ( v18 > 0 );
            if ( !*v20 && !*v19 )
              break;
          }
LABEL_58:
          v17 = *(_QWORD *)(v17 + 8);
        }
        while ( v17 );
LABEL_27:
        if ( v17 )
          goto LABEL_28;
        goto LABEL_34;
      }
      goto LABEL_34;
    }
LABEL_60:
    v17 = g_pSortGuidHash[(*(_DWORD *)(v10 + 16) ^ (*(_DWORD *)(v10 + 4) >> 8)) & 0x7F];
    if ( v17 )
    {
      do
      {
        if ( (*(_DWORD *)(v10 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
        {
          v33 = *(_QWORD *)(v10 + 16) - *(_QWORD *)(v17 + 200);
          if ( !v33 )
            v33 = *(_QWORD *)(v10 + 24) - *(_QWORD *)(v17 + 208);
          if ( !v33 )
            break;
        }
        v17 = *(_QWORD *)(v17 + 192);
      }
      while ( v17 );
      goto LABEL_27;
    }
LABEL_34:
    InvariantSort = MakeSortHashNode(v7, v10, 0LL);
LABEL_35:
    v17 = InvariantSort;
    goto LABEL_36;
  }
  if ( *v7 != 33 || (unsigned int)NlsCompareInvariantNoCase(v7, L"!x-sys-default-locale", 85) )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v10, v27) )
  {
    v7 = *(wchar_t **)(GetSystemLocaleHashNode(v29) + 24);
    goto LABEL_10;
  }
  v17 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_28;
  v30 = DefaultSortVersion(v29, v28);
  SystemLocaleHashNode = GetSystemLocaleHashNode(v31);
  g_pSystemDefaultSort = (__int64)GetSortNode(*(wchar_t **)(SystemLocaleHashNode + 24), v30, 0LL);
  v17 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = (__int64)GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_35;
  }
LABEL_36:
  if ( !v17 )
    goto LABEL_49;
LABEL_28:
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v17 + 240))(
          v17,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v23 )
    return v23 - 2;
LABEL_30:
  v23 = CompareStringW(0x800u, 1u, lpString1, -1, lpString2, -1);
  if ( v23 )
    return v23 - 2;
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
