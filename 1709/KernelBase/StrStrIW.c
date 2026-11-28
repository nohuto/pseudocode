/*
 * XREFs of StrStrIW @ 0x180036B40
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
 *     FindSortHashNode @ 0x180038950 (FindSortHashNode.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetInvariantSort @ 0x180038B60 (GetInvariantSort.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     IsDefaultVersion @ 0x18006C0A0 (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // rsi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  WCHAR v9; // r14
  int cchCount2; // r12d
  HANDLE LocHashNode; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const wchar_t *v14; // rbx
  __int64 v15; // rbp
  _DWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 *v19; // rax
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int64 SortNode; // rax
  int v23; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // r10d
  const wchar_t *v30; // r9
  const wchar_t *v31; // r8
  wchar_t v32; // dx
  wchar_t v33; // cx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 SystemLocaleHashNode; // rax
  __int64 v38; // r9
  _WORD v39[2]; // [rsp+50h] [rbp-68h] BYREF
  _WORD v40[6]; // [rsp+54h] [rbp-64h] BYREF
  __int64 v41; // [rsp+60h] [rbp-58h]
  __int128 v42; // [rsp+68h] [rbp-50h]

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v9 = *pszSrch;
  cchCount2 = v4;
  while ( 2 )
  {
    if ( !v3 || !*v3 )
      return 0LL;
    while ( 1 )
    {
      v40[0] = *v3;
      v40[1] = 0;
      v39[0] = v9;
      v39[1] = 0;
      LocHashNode = GetCurrentNlsCache(v6, v5, v7, v8)[2];
      if ( !LocHashNode )
      {
        LocHashNode = (HANDLE)GetLocHashNode(1024LL, 0LL);
        if ( !LocHashNode )
        {
          if ( !IsTransientLcid(1024) )
            goto LABEL_35;
          LocHashNode = GetCurrentNlsCache(v26, v25, v27, v28)[2];
          if ( !LocHashNode )
            goto LABEL_35;
        }
      }
      v14 = (const wchar_t *)*((_QWORD *)LocHashNode + 3);
      if ( !v14 )
        goto LABEL_35;
      v15 = 0LL;
      v41 = 0LL;
      v16 = (_DWORD *)DefaultSortVersion(v13, v12);
      v18 = (__int64)v16;
      if ( *v16 < 0x20u )
        v19 = &NLS_GUID_NULL;
      else
        v19 = (__int64 *)(v16 + 4);
      v20 = *(_OWORD *)v19;
      v21 = *v19 - NLS_GUID_NULL;
      v42 = v20;
      if ( !v21 )
        v21 = *((_QWORD *)&v42 + 1);
      if ( v21 )
      {
        v14 = 0LL;
        if ( (unsigned int)(*(_DWORD *)(v18 + 4) - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v18, v17) )
        {
          SetLastError_0(0x57u);
          goto LABEL_35;
        }
      }
      else if ( *v14 )
      {
        if ( *v14 == 33 )
        {
          v29 = 85;
          v30 = L"!x-sys-default-locale";
          v31 = v14;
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
              goto LABEL_15;
            --v29;
            ++v31;
            ++v30;
          }
          while ( v29 > 0 );
          if ( !*v31 && !*v30 )
          {
            if ( (unsigned int)IsDefaultVersion(v18) )
            {
              SortNode = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort
                || (v36 = DefaultSortVersion(v35, v34),
                    SystemLocaleHashNode = GetSystemLocaleHashNode(),
                    SortNode = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v36, 0LL, v38),
                    (g_pSystemDefaultSort = SortNode) != 0) )
              {
LABEL_19:
                v23 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, __int64, _WORD *, int, _QWORD, __int64))(SortNode + 240))(
                        SortNode,
                        134217729LL,
                        v40,
                        0xFFFFFFFFLL,
                        v39,
                        -1,
                        0LL,
                        v15);
                goto LABEL_20;
              }
              SortNode = GetInvariantSort();
              g_pSystemDefaultSort = SortNode;
              goto LABEL_18;
            }
            v14 = *(const wchar_t **)(GetSystemLocaleHashNode() + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v18) )
      {
        SortNode = GetInvariantSort();
        goto LABEL_18;
      }
LABEL_15:
      SortNode = FindSortHashNode(v14, v18, 0LL);
      if ( !SortNode )
        SortNode = MakeSortHashNode(v14, v18, 0LL);
      v15 = v41;
LABEL_18:
      if ( SortNode )
        goto LABEL_19;
LABEL_35:
      SetLastError_0(0x57u);
      v23 = 0;
LABEL_20:
      if ( v23 == 2 )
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
