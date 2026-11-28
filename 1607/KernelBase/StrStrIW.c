/*
 * XREFs of StrStrIW @ 0x180037C70
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180018100 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001F748 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18001F77C (IsDefaultVersion.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 *     GetInvariantSort @ 0x180035D5C (GetInvariantSort.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     FindSortHashNode @ 0x180038E90 (FindSortHashNode.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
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
  unsigned __int16 *v11; // rbx
  __int64 v12; // rbp
  _DWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 *v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 SortNode; // rax
  int v21; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 SystemLocaleHashNode; // rax
  _WORD v30[2]; // [rsp+50h] [rbp-68h] BYREF
  _WORD v31[2]; // [rsp+54h] [rbp-64h] BYREF
  __int64 v32; // [rsp+58h] [rbp-60h]
  __int128 v33; // [rsp+60h] [rbp-58h]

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
      v31[0] = *v3;
      v31[1] = 0;
      v30[0] = v6;
      v30[1] = 0;
      LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v5) + 16);
      if ( !LocHashNode )
      {
        LocHashNode = GetLocHashNode(1024LL, 0LL);
        if ( !LocHashNode )
        {
          if ( !IsTransientLcid(1024) )
            goto LABEL_35;
          LocHashNode = *(_QWORD *)(GetCurrentNlsCache(v23) + 16);
          if ( !LocHashNode )
            goto LABEL_35;
        }
      }
      v11 = *(unsigned __int16 **)(LocHashNode + 24);
      if ( !v11 )
        goto LABEL_35;
      v12 = 0LL;
      v32 = 0LL;
      v13 = (_DWORD *)DefaultSortVersion(v10, v9);
      v15 = (__int64)v13;
      if ( *v13 < 0x20u )
        v16 = &NLS_GUID_NULL;
      else
        v16 = (__int64 *)(v13 + 4);
      v17 = *(_OWORD *)v16;
      v18 = *v16;
      v33 = v17;
      v19 = v18 - NLS_GUID_NULL;
      if ( !v19 )
        v19 = *((_QWORD *)&v33 + 1);
      if ( v19 )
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
        if ( *v11 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v11, L"!x-sys-default-locale", 85) )
        {
          if ( (unsigned int)IsDefaultVersion(v15, v24) )
          {
            SortNode = g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort
              || (v27 = DefaultSortVersion(v26, v25),
                  SystemLocaleHashNode = GetSystemLocaleHashNode(v28),
                  SortNode = (__int64)GetSortNode(*(wchar_t **)(SystemLocaleHashNode + 24), v27, 0LL),
                  (g_pSystemDefaultSort = SortNode) != 0) )
            {
LABEL_19:
              v21 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, __int64, _WORD *, int, _QWORD, __int64))(SortNode + 240))(
                      SortNode,
                      134217729LL,
                      v31,
                      0xFFFFFFFFLL,
                      v30,
                      -1,
                      0LL,
                      v12);
              goto LABEL_20;
            }
            SortNode = (__int64)GetInvariantSort();
            g_pSystemDefaultSort = SortNode;
            goto LABEL_18;
          }
          v11 = *(unsigned __int16 **)(GetSystemLocaleHashNode(v26) + 24);
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v15, v14) )
      {
        SortNode = (__int64)GetInvariantSort();
        goto LABEL_18;
      }
      SortNode = FindSortHashNode(v11, v15, 0LL);
      if ( !SortNode )
        SortNode = MakeSortHashNode(v11, v15, 0LL);
      v12 = v32;
LABEL_18:
      if ( SortNode )
        goto LABEL_19;
LABEL_35:
      SetLastError_0(0x57u);
      v21 = 0;
LABEL_20:
      if ( v21 == 2 )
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
