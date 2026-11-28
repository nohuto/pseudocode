/*
 * XREFs of lstrcmpiW @ 0x180037960
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18002AFC0 (IsMinwinVersion.c)
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetInvariantSort @ 0x180038B60 (GetInvariantSort.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x18006C0A0 (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall lstrcmpiW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  HANDLE LocHashNode; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const wchar_t *v9; // rdi
  _DWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 *v13; // rcx
  __int64 v14; // rax
  __int16 v15; // r8
  const wchar_t *v16; // rax
  int i; // r9d
  __int16 v18; // dx
  __int64 v19; // r11
  int v20; // r10d
  unsigned __int16 *v21; // r9
  const wchar_t *v22; // r8
  wchar_t v23; // dx
  unsigned __int16 v24; // cx
  int v25; // eax
  __int64 InvariantSort; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // r10d
  const wchar_t *v33; // r9
  const wchar_t *v34; // r8
  wchar_t v35; // cx
  wchar_t v36; // dx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 SystemLocaleHashNode; // rax
  __int64 v47; // r9
  __int64 v48; // rax

  LocHashNode = GetCurrentNlsCache((__int64)lpString1, (__int64)lpString2, v2, v3)[2];
  if ( !LocHashNode )
  {
    LocHashNode = (HANDLE)GetLocHashNode(1024LL, 0LL);
    if ( !LocHashNode )
    {
      if ( !IsTransientLcid(1024) )
        goto LABEL_49;
      LocHashNode = GetCurrentNlsCache(v29, v28, v30, v31)[2];
      if ( !LocHashNode )
        goto LABEL_49;
    }
  }
  v9 = (const wchar_t *)*((_QWORD *)LocHashNode + 3);
  if ( !v9 )
    goto LABEL_49;
  v10 = (_DWORD *)DefaultSortVersion(v8, v7);
  v12 = (__int64)v10;
  if ( *v10 < 0x20u )
    v13 = &NLS_GUID_NULL;
  else
    v13 = (__int64 *)(v10 + 4);
  v14 = *v13 - NLS_GUID_NULL;
  if ( !v14 )
    v14 = v13[1];
  if ( v14 )
  {
    v9 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v12 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v12, v11) )
    {
      SetLastError_0(0x57u);
LABEL_49:
      SetLastError_0(0x57u);
      goto LABEL_30;
    }
    goto LABEL_70;
  }
  if ( !*v9 )
  {
    if ( (unsigned int)IsDefaultVersion(v12) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_35;
    }
LABEL_10:
    if ( v9 )
    {
      v15 = 12;
      v16 = v9;
      for ( i = 10; *v16; v15 = (2 * v15) ^ v18 )
      {
        if ( !i )
          break;
        v18 = *v16++ & 0xDF;
        --i;
      }
      v19 = g_pSortHash[(((unsigned __int8)BYTE1(*(_DWORD *)(v12 + 4)) ^ (unsigned __int8)v15)
                       + ((unsigned __int16)((*(_DWORD *)(v12 + 4) >> 8) ^ v15) >> 8)) & 0x7F];
      if ( v19 )
      {
        do
        {
          if ( (*(_DWORD *)(v12 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v19 + 216) & 0xFFFFFF00) )
          {
            v20 = 85;
            v21 = (unsigned __int16 *)(v19 + 16);
            v22 = v9;
            do
            {
              v23 = *v22;
              if ( !*v22 )
                break;
              v24 = *v21;
              if ( !*v21 )
                break;
              if ( (unsigned __int16)(v23 - 65) <= 0x19u )
                v23 |= 0x20u;
              if ( (unsigned __int16)(v24 - 65) <= 0x19u )
                v24 |= 0x20u;
              if ( v23 != v24 )
                goto LABEL_68;
              --v20;
              ++v22;
              ++v21;
            }
            while ( v20 > 0 );
            if ( !*v22 && !*v21 )
              break;
          }
LABEL_68:
          v19 = *(_QWORD *)(v19 + 8);
        }
        while ( v19 );
LABEL_27:
        if ( v19 )
          goto LABEL_28;
        goto LABEL_34;
      }
      goto LABEL_34;
    }
LABEL_70:
    v19 = g_pSortGuidHash[((unsigned __int8)*(_DWORD *)(v12 + 16) ^ (unsigned __int8)BYTE1(*(_DWORD *)(v12 + 4))) & 0x7F];
    if ( v19 )
    {
      do
      {
        if ( (*(_DWORD *)(v12 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v19 + 216) & 0xFFFFFF00) )
        {
          v48 = *(_QWORD *)(v12 + 16) - *(_QWORD *)(v19 + 200);
          if ( !v48 )
            v48 = *(_QWORD *)(v12 + 24) - *(_QWORD *)(v19 + 208);
          if ( !v48 )
            break;
        }
        v19 = *(_QWORD *)(v19 + 192);
      }
      while ( v19 );
      goto LABEL_27;
    }
LABEL_34:
    InvariantSort = MakeSortHashNode(v9, v12, 0LL);
LABEL_35:
    v19 = InvariantSort;
    goto LABEL_36;
  }
  if ( *v9 != 33 )
    goto LABEL_10;
  v32 = 85;
  v33 = L"!x-sys-default-locale";
  v34 = v9;
  do
  {
    v35 = *v34;
    if ( !*v34 )
      break;
    v36 = *v33;
    if ( !*v33 )
      break;
    if ( (unsigned __int16)(v35 - 65) <= 0x19u )
      v35 |= 0x20u;
    if ( (unsigned __int16)(v36 - 65) <= 0x19u )
      v36 |= 0x20u;
    if ( v35 != v36 )
      goto LABEL_10;
    --v32;
    ++v34;
    ++v33;
  }
  while ( v32 > 0 );
  if ( *v34 || *v33 )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v12) )
  {
    v9 = *(const wchar_t **)(GetSystemLocaleHashNode(v38, v37, v39, v40) + 24);
    goto LABEL_10;
  }
  v19 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_28;
  v41 = DefaultSortVersion(v38, v37);
  SystemLocaleHashNode = GetSystemLocaleHashNode(v43, v42, v44, v45);
  g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v41, 0LL, v47);
  v19 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_35;
  }
LABEL_36:
  if ( !v19 )
    goto LABEL_49;
LABEL_28:
  v25 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v19 + 240))(
          v19,
          134217729LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v25 )
    return v25 - 2;
LABEL_30:
  v25 = CompareStringW(0x800u, 1u, lpString1, -1, lpString2, -1);
  if ( v25 )
    return v25 - 2;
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
