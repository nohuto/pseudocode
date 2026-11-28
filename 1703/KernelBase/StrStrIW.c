/*
 * XREFs of StrStrIW @ 0x180029D10
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000AB40 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x1800214D4 (IsMinwinVersion.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     FindSortHashNode @ 0x18002B400 (FindSortHashNode.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 *     IsTransientLcid @ 0x180069A4C (IsTransientLcid.c)
 *     IsDefaultVersion @ 0x180071E9C (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     GetInvariantSort @ 0x1800C0AC8 (GetInvariantSort.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // rsi
  int v4; // eax
  __int64 v5; // rcx
  WCHAR v6; // r14
  int cchCount2; // r12d
  __int64 LocHashNode; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const wchar_t *v11; // rbx
  __int64 v12; // rbp
  _DWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 *v16; // rax
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int64 SortNode; // rax
  int v20; // eax
  __int64 v22; // rcx
  int v23; // r10d
  const wchar_t *v24; // r9
  const wchar_t *v25; // r8
  wchar_t v26; // dx
  wchar_t v27; // cx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 SystemLocaleHashNode; // rax
  _WORD v33[2]; // [rsp+50h] [rbp-68h] BYREF
  _WORD v34[6]; // [rsp+54h] [rbp-64h] BYREF
  __int64 v35; // [rsp+60h] [rbp-58h]
  __int128 v36; // [rsp+68h] [rbp-50h]

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v6 = *pszSrch;
  cchCount2 = v4;
  while ( 2 )
  {
    if ( !v3 || !*v3 )
      return 0LL;
    while ( 1 )
    {
      v34[0] = *v3;
      v34[1] = 0;
      v33[0] = v6;
      v33[1] = 0;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v5) + 16);
      if ( !LocHashNode )
      {
        LocHashNode = GetLocHashNode(1024LL, 0LL);
        if ( !LocHashNode )
        {
          if ( !(unsigned int)IsTransientLcid(1024LL) )
            goto LABEL_35;
          LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v22) + 16);
          if ( !LocHashNode )
            goto LABEL_35;
        }
      }
      v11 = *(const wchar_t **)(LocHashNode + 24);
      if ( !v11 )
        goto LABEL_35;
      v12 = 0LL;
      v35 = 0LL;
      v13 = (_DWORD *)DefaultSortVersion(v10, v9);
      v15 = (__int64)v13;
      if ( *v13 < 0x20u )
        v16 = &NLS_GUID_NULL;
      else
        v16 = (__int64 *)(v13 + 4);
      v17 = *(_OWORD *)v16;
      v18 = *v16 - NLS_GUID_NULL;
      v36 = v17;
      if ( !v18 )
        v18 = *((_QWORD *)&v36 + 1);
      if ( v18 )
      {
        v11 = 0LL;
        if ( (unsigned int)(*(_DWORD *)(v15 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v15, v14) )
        {
          SetLastError_0(0x57u);
          goto LABEL_35;
        }
      }
      else if ( *v11 )
      {
        if ( *v11 == 33 )
        {
          v23 = 85;
          v24 = L"!x-sys-default-locale";
          v25 = v11;
          do
          {
            v26 = *v25;
            if ( !*v25 )
              break;
            v27 = *v24;
            if ( !*v24 )
              break;
            if ( (unsigned __int16)(v26 - 65) <= 0x19u )
              v26 |= 0x20u;
            if ( (unsigned __int16)(v27 - 65) <= 0x19u )
              v27 |= 0x20u;
            if ( v26 != v27 )
              goto LABEL_15;
            --v23;
            ++v25;
            ++v24;
          }
          while ( v23 > 0 );
          if ( !*v25 && !*v24 )
          {
            if ( (unsigned int)IsDefaultVersion(v15) )
            {
              SortNode = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort
                || (v30 = DefaultSortVersion(v29, v28),
                    SystemLocaleHashNode = GetSystemLocaleHashNode(v31),
                    SortNode = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v30, 0LL),
                    (g_pSystemDefaultSort = SortNode) != 0) )
              {
LABEL_19:
                v20 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, __int64, _WORD *, int, _QWORD, __int64))(SortNode + 240))(
                        SortNode,
                        134217729LL,
                        v34,
                        0xFFFFFFFFLL,
                        v33,
                        -1,
                        0LL,
                        v12);
                goto LABEL_20;
              }
              SortNode = GetInvariantSort();
              g_pSystemDefaultSort = SortNode;
              goto LABEL_18;
            }
            v11 = *(const wchar_t **)(GetSystemLocaleHashNode(v29) + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v15) )
      {
        SortNode = GetInvariantSort();
        goto LABEL_18;
      }
LABEL_15:
      SortNode = FindSortHashNode(v11, v15, 0LL);
      if ( !SortNode )
        SortNode = MakeSortHashNode(v11, v15, 0LL);
      v12 = v35;
LABEL_18:
      if ( SortNode )
        goto LABEL_19;
LABEL_35:
      SetLastError_0(0x57u);
      v20 = 0;
LABEL_20:
      if ( v20 == 2 )
        break;
      if ( !*++v3 )
        return 0LL;
    }
    if ( CompareStringW(0x400u, 0x10000001u, v3, cchCount2, pszSrch, cchCount2) != 2 )
    {
      ++v3;
      continue;
    }
    return (PWSTR)v3;
  }
}
