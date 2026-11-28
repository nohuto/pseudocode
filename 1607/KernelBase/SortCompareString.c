/*
 * XREFs of SortCompareString @ 0x180037900
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001F748 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18001F77C (IsDefaultVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x18001FEB8 (QueryRegDefaultSortingVersion.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     GetInvariantSort @ 0x180035D5C (GetInvariantSort.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     GetSortNodeFromToken @ 0x1800392BC (GetSortNodeFromToken.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall SortCompareString(
        LPCWSTR lpLocaleName,
        DWORD dwCmpFlags,
        LPCWCH lpString1,
        int cchCount1,
        LPCWCH lpString2,
        int cchCount2,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM lParam)
{
  LPARAM v9; // r14
  LPNLSVERSIONINFO v11; // rdi
  WCHAR *v14; // rbx
  __int64 *p_dwNLSVersion; // rax
  __int128 v16; // xmm0
  __int64 v17; // rax
  __int64 v18; // rax
  __int16 v19; // dx
  WCHAR *v20; // r8
  int i; // r9d
  __int16 v22; // cx
  __int64 SortNodeFromToken; // r11
  int v24; // r10d
  unsigned __int16 *v25; // r9
  WCHAR *v26; // r8
  WCHAR v27; // dx
  unsigned __int16 v28; // ax
  LPCWCH v29; // r9
  LPVOID v30; // r10
  __int64 v32; // rcx
  PVOID InvariantSort; // rax
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 SystemLocaleHashNode; // rax
  int RegDefaultSortingVersion; // eax
  int v41; // edx
  __int64 v42; // rax
  _QWORD v43[5]; // [rsp+60h] [rbp-41h] BYREF
  __int128 v44; // [rsp+88h] [rbp-19h]

  v9 = lParam;
  v11 = lpVersionInformation;
  v14 = (WCHAR *)lpLocaleName;
  v43[4] = lpVersionInformation;
  if ( lParam )
  {
    if ( lpLocaleName || lpVersionInformation )
      goto LABEL_53;
    goto LABEL_3;
  }
  if ( !lpVersionInformation )
  {
LABEL_3:
    if ( !g_definedDefaultSortVersion )
    {
      v43[0] = 32LL;
      memset(&v43[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v43);
        v41 = HIDWORD(v43[0]);
        if ( !RegDefaultSortingVersion )
          v41 = 256;
        HIDWORD(v43[0]) = v41;
        dword_1801F103C = v41 | 0xFF;
        dword_1801F1040 = v41 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v9 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_5:
    if ( v9 )
    {
      SortNodeFromToken = GetSortNodeFromToken(v9);
      goto LABEL_33;
    }
    if ( v11->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v11[1].dwNLSVersion;
    v16 = *(_OWORD *)p_dwNLSVersion;
    v17 = *p_dwNLSVersion;
    v44 = v16;
    v18 = v17 - NLS_GUID_NULL;
    if ( !v18 )
      v18 = *((_QWORD *)&v44 + 1);
    if ( v18 )
    {
      v14 = 0LL;
      if ( v11->dwNLSVersion - 393728 <= 0xFEF9FDFF
        || (unsigned int)IsMinwinVersion((__int64)v11, *(__int64 *)&dwCmpFlags) )
      {
        goto LABEL_65;
      }
      SetLastError_0(0x57u);
    }
    else
    {
      if ( v14 )
      {
        if ( *v14 )
        {
          if ( *v14 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v14, L"!x-sys-default-locale", 85) )
          {
            if ( (unsigned int)IsDefaultVersion((__int64)v11, v34) )
            {
              SortNodeFromToken = g_pSystemDefaultSort;
              if ( !g_pSystemDefaultSort )
              {
                v37 = DefaultSortVersion(v36, v35);
                SystemLocaleHashNode = GetSystemLocaleHashNode(v38);
                g_pSystemDefaultSort = (__int64)GetSortNode(*(wchar_t **)(SystemLocaleHashNode + 24), v37, 0LL);
                SortNodeFromToken = g_pSystemDefaultSort;
                if ( !g_pSystemDefaultSort )
                {
                  SortNodeFromToken = (__int64)GetInvariantSort();
                  g_pSystemDefaultSort = SortNodeFromToken;
                }
              }
              v29 = lpString2;
              v30 = lpReserved;
LABEL_33:
              if ( SortNodeFromToken )
                return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(SortNodeFromToken + 240))(
                         SortNodeFromToken,
                         dwCmpFlags ^ 0x8000000,
                         lpString1,
                         (unsigned int)cchCount1,
                         v29,
                         cchCount2,
                         v30,
                         v9);
              goto LABEL_53;
            }
            v14 = *(WCHAR **)(GetSystemLocaleHashNode(v36) + 24);
          }
        }
        else if ( (unsigned int)IsDefaultVersion((__int64)v11, *(__int64 *)&dwCmpFlags) )
        {
          InvariantSort = GetInvariantSort();
          v29 = lpString2;
          SortNodeFromToken = (__int64)InvariantSort;
          v30 = lpReserved;
          goto LABEL_33;
        }
LABEL_14:
        if ( v14 )
        {
          v19 = 12;
          v20 = v14;
          for ( i = 10; *v20; v19 = (2 * v19) ^ v22 )
          {
            if ( !i )
              break;
            v22 = *v20++ & 0xDF;
            --i;
          }
          SortNodeFromToken = g_pSortHash[(((unsigned __int8)BYTE1(v11->dwNLSVersion) ^ (unsigned __int8)v19)
                                         + ((unsigned __int16)((v11->dwNLSVersion >> 8) ^ v19) >> 8)) & 0x7F];
          if ( !SortNodeFromToken )
            goto LABEL_49;
          while ( 1 )
          {
            if ( (v11->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
            {
              v24 = 85;
              v25 = (unsigned __int16 *)(SortNodeFromToken + 16);
              v26 = v14;
              do
              {
                v27 = *v26;
                if ( !*v26 )
                  break;
                v28 = *v25;
                if ( !*v25 )
                  break;
                if ( (unsigned __int16)(v27 - 65) <= 0x19u )
                  v27 |= 0x20u;
                if ( (unsigned __int16)(v28 - 65) <= 0x19u )
                  v28 |= 0x20u;
                if ( v27 != v28 )
                  goto LABEL_35;
                --v24;
                ++v26;
                ++v25;
              }
              while ( v24 > 0 );
              if ( !*v26 && !*v25 )
                goto LABEL_31;
            }
LABEL_35:
            SortNodeFromToken = *(_QWORD *)(SortNodeFromToken + 8);
            if ( !SortNodeFromToken )
              goto LABEL_31;
          }
        }
LABEL_65:
        SortNodeFromToken = g_pSortGuidHash[(v11[1].dwNLSVersion ^ (v11->dwNLSVersion >> 8)) & 0x7F];
        if ( !SortNodeFromToken )
          goto LABEL_49;
        do
        {
          if ( (v11->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
          {
            v42 = *(_QWORD *)&v11[1].dwNLSVersion - *(_QWORD *)(SortNodeFromToken + 200);
            if ( !v42 )
              v42 = *(_QWORD *)&v11[2].dwNLSVersionInfoSize - *(_QWORD *)(SortNodeFromToken + 208);
            if ( !v42 )
              break;
          }
          SortNodeFromToken = *(_QWORD *)(SortNodeFromToken + 192);
        }
        while ( SortNodeFromToken );
LABEL_31:
        if ( SortNodeFromToken )
        {
LABEL_32:
          v29 = lpString2;
          v30 = lpReserved;
          goto LABEL_33;
        }
LABEL_49:
        v9 = lParam;
        SortNodeFromToken = MakeSortHashNode(v14, (__int64)v11, 0LL);
        goto LABEL_32;
      }
      v32 = *(_QWORD *)(GetCurrentNlsCache(lpLocaleName) + 16);
      if ( v32 )
      {
        v14 = *(WCHAR **)(v32 + 24);
        goto LABEL_14;
      }
    }
LABEL_53:
    SetLastError_0(0x57u);
    return 0;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
    goto LABEL_5;
  SetLastError_0(0x7Au);
  return 0;
}
