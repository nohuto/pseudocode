/*
 * XREFs of lstrcmpiW @ 0x18002A390
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x1800214D4 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     IsTransientLcid @ 0x180069A4C (IsTransientLcid.c)
 *     IsDefaultVersion @ 0x180071E9C (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     GetInvariantSort @ 0x1800C0AC8 (GetInvariantSort.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 LocHashNode; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const wchar_t *v7; // rdi
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int16 v13; // r8
  const wchar_t *v14; // rax
  int i; // r9d
  __int16 v16; // dx
  __int64 v17; // r11
  int v18; // r10d
  unsigned __int16 *v19; // r9
  const wchar_t *v20; // r8
  wchar_t v21; // dx
  unsigned __int16 v22; // cx
  int v23; // eax
  __int64 InvariantSort; // rax
  __int64 v26; // rcx
  int v27; // r10d
  const wchar_t *v28; // r9
  const wchar_t *v29; // r8
  wchar_t v30; // cx
  wchar_t v31; // dx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v37; // rax

  LocHashNode = *(_QWORD *)(GetCurrentNlsCache(lpString1) + 16);
  if ( !LocHashNode )
  {
    LocHashNode = GetLocHashNode(1024LL, 0LL);
    if ( !LocHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(1024LL) )
        goto LABEL_49;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v26) + 16);
      if ( !LocHashNode )
        goto LABEL_49;
    }
  }
  v7 = *(const wchar_t **)(LocHashNode + 24);
  if ( !v7 )
    goto LABEL_49;
  v8 = (_DWORD *)DefaultSortVersion(v6, v5);
  v10 = (__int64)v8;
  if ( *v8 < 0x20u )
    v11 = &NLS_GUID_NULL;
  else
    v11 = (__int64 *)(v8 + 4);
  v12 = *v11 - NLS_GUID_NULL;
  if ( !v12 )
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
    goto LABEL_70;
  }
  if ( !*v7 )
  {
    if ( (unsigned int)IsDefaultVersion(v10) )
    {
      InvariantSort = GetInvariantSort();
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
                goto LABEL_68;
              --v18;
              ++v20;
              ++v19;
            }
            while ( v18 > 0 );
            if ( !*v20 && !*v19 )
              break;
          }
LABEL_68:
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
LABEL_70:
    v17 = g_pSortGuidHash[((unsigned __int8)*(_DWORD *)(v10 + 16) ^ (unsigned __int8)BYTE1(*(_DWORD *)(v10 + 4))) & 0x7F];
    if ( v17 )
    {
      do
      {
        if ( (*(_DWORD *)(v10 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v17 + 216) & 0xFFFFFF00) )
        {
          v37 = *(_QWORD *)(v10 + 16) - *(_QWORD *)(v17 + 200);
          if ( !v37 )
            v37 = *(_QWORD *)(v10 + 24) - *(_QWORD *)(v17 + 208);
          if ( !v37 )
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
  if ( *v7 != 33 )
    goto LABEL_10;
  v27 = 85;
  v28 = L"!x-sys-default-locale";
  v29 = v7;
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
      goto LABEL_10;
    --v27;
    ++v29;
    ++v28;
  }
  while ( v27 > 0 );
  if ( *v29 || *v28 )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v10) )
  {
    v7 = *(const wchar_t **)(GetSystemLocaleHashNode(v33) + 24);
    goto LABEL_10;
  }
  v17 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_28;
  v34 = DefaultSortVersion(v33, v32);
  SystemLocaleHashNode = GetSystemLocaleHashNode(v35);
  g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v34, 0LL);
  v17 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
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
