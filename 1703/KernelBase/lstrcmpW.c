/*
 * XREFs of lstrcmpW @ 0x180028D20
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

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 LocHashNode; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const wchar_t *v7; // rdi
  int v8; // r14d
  _DWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int16 v14; // r8
  const wchar_t *v15; // rax
  int i; // r9d
  __int16 v17; // dx
  __int64 v18; // r11
  int v19; // r10d
  unsigned __int16 *v20; // r9
  const wchar_t *v21; // r8
  wchar_t v22; // dx
  unsigned __int16 v23; // cx
  int v24; // eax
  __int64 InvariantSort; // rax
  int v27; // r10d
  const wchar_t *v28; // r9
  const wchar_t *v29; // r8
  wchar_t v30; // cx
  wchar_t v31; // dx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v35; // rax
  signed __int64 v36; // r15
  WCHAR v37; // ax

  LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( !LocHashNode
    && (LocHashNode = GetLocHashNode(1024LL, 0LL)) == 0
    && (!(unsigned int)IsTransientLcid(1024LL) || (LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16)) == 0)
    || (v7 = *(const wchar_t **)(LocHashNode + 24)) == 0LL )
  {
    SetLastError_0(0x57u);
    v8 = 0;
    goto LABEL_34;
  }
  v8 = 0;
  v9 = (_DWORD *)DefaultSortVersion(v6, v5);
  v11 = (__int64)v9;
  if ( *v9 < 0x20u )
    v12 = &NLS_GUID_NULL;
  else
    v12 = (__int64 *)(v9 + 4);
  v13 = *v12 - NLS_GUID_NULL;
  if ( !v13 )
    v13 = v12[1];
  if ( v13 )
  {
    v7 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v11 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v11, v10) )
    {
      SetLastError_0(0x57u);
LABEL_45:
      SetLastError_0(0x57u);
      goto LABEL_34;
    }
    goto LABEL_66;
  }
  if ( !*v7 )
  {
    if ( (unsigned int)IsDefaultVersion(v11) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_31;
    }
LABEL_10:
    if ( v7 )
    {
      v14 = 12;
      v15 = v7;
      for ( i = 10; *v15; v14 = (2 * v14) ^ v17 )
      {
        if ( !i )
          break;
        v17 = *v15++ & 0xDF;
        --i;
      }
      v18 = g_pSortHash[(((unsigned __int8)BYTE1(*(_DWORD *)(v11 + 4)) ^ (unsigned __int8)v14)
                       + ((unsigned __int16)((*(_DWORD *)(v11 + 4) >> 8) ^ v14) >> 8)) & 0x7F];
      if ( v18 )
      {
        do
        {
          if ( (*(_DWORD *)(v11 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v18 + 216) & 0xFFFFFF00) )
          {
            v19 = 85;
            v20 = (unsigned __int16 *)(v18 + 16);
            v21 = v7;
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
                goto LABEL_64;
              --v19;
              ++v21;
              ++v20;
            }
            while ( v19 > 0 );
            if ( !*v21 && !*v20 )
              break;
          }
LABEL_64:
          v18 = *(_QWORD *)(v18 + 8);
        }
        while ( v18 );
LABEL_27:
        if ( v18 )
          goto LABEL_28;
        goto LABEL_30;
      }
      goto LABEL_30;
    }
LABEL_66:
    v18 = g_pSortGuidHash[((unsigned __int8)*(_DWORD *)(v11 + 16) ^ (unsigned __int8)BYTE1(*(_DWORD *)(v11 + 4))) & 0x7F];
    if ( v18 )
    {
      do
      {
        if ( (*(_DWORD *)(v11 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v18 + 216) & 0xFFFFFF00) )
        {
          v35 = *(_QWORD *)(v11 + 16) - *(_QWORD *)(v18 + 200);
          if ( !v35 )
            v35 = *(_QWORD *)(v11 + 24) - *(_QWORD *)(v18 + 208);
          if ( !v35 )
            break;
        }
        v18 = *(_QWORD *)(v18 + 192);
      }
      while ( v18 );
      goto LABEL_27;
    }
LABEL_30:
    InvariantSort = MakeSortHashNode(v7, v11, 0LL);
LABEL_31:
    v18 = InvariantSort;
    goto LABEL_32;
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
  if ( !(unsigned int)IsDefaultVersion(v11) )
  {
    v7 = *(const wchar_t **)(GetSystemLocaleHashNode() + 24);
    goto LABEL_10;
  }
  v18 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_28;
  DefaultSortVersion(v33, v32);
  SystemLocaleHashNode = GetSystemLocaleHashNode();
  g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
  v18 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_31;
  }
LABEL_32:
  if ( !v18 )
    goto LABEL_45;
LABEL_28:
  v24 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v18 + 240))(
          v18,
          0x8000000LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v24 )
    return v24 - 2;
LABEL_34:
  v24 = CompareStringW(0x800u, 0, lpString1, -1, lpString2, -1);
  if ( v24 )
    return v24 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v36 = (char *)lpString2 - (char *)lpString1;
  while ( 1 )
  {
    v37 = *lpString1;
    if ( *lpString1 != *(LPCWSTR)((char *)lpString1 + v36) )
      break;
    ++lpString1;
    if ( !v37 )
      return v8;
  }
  return v37 < *(LPCWSTR)((char *)lpString1 + v36) ? -1 : 1;
}
