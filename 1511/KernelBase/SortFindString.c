/*
 * XREFs of SortFindString @ 0x180013AA0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180015E88 (GetInvariantSort.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     QueryRegDefaultSortingVersion @ 0x18002C974 (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180037CA0 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x180070C40 (IsDefaultVersion.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

int __stdcall SortFindString(
        LPCWSTR lpLocaleName,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  __int64 i; // rsi
  LPARAM v11; // rdi
  LPNLSVERSIONINFO v13; // rbx
  LPCWSTR v16; // r14
  int v17; // ecx
  __int64 *p_dwNLSVersion; // rax
  __int128 v20; // xmm0
  __int64 v21; // rax
  __int64 v22; // rax
  __int16 v23; // r8
  _WORD *v24; // rax
  int j; // r9d
  __int16 v26; // dx
  int v27; // r10d
  __int16 *v28; // r9
  _WORD *v29; // r8
  __int16 v30; // dx
  __int16 v31; // cx
  int RegDefaultSortingVersion; // eax
  int v33; // edx
  HANDLE v34; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v36; // rax
  _QWORD v37[4]; // [rsp+50h] [rbp-61h] BYREF
  LPINT v38; // [rsp+70h] [rbp-41h]
  LPCWSTR v39; // [rsp+78h] [rbp-39h]
  LPVOID v40; // [rsp+80h] [rbp-31h]
  LPNLSVERSIONINFO v41; // [rsp+88h] [rbp-29h]
  __int128 v42; // [rsp+90h] [rbp-21h]

  i = 0LL;
  v11 = sortHandle;
  v13 = lpVersionInformation;
  v39 = lpStringValue;
  v16 = lpLocaleName;
  v38 = pcchFound;
  v40 = lpReserved;
  v41 = lpVersionInformation;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
    {
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_4;
  }
  if ( !lpVersionInformation )
  {
LABEL_4:
    if ( !g_definedDefaultSortVersion )
    {
      v37[0] = 32LL;
      memset(&v37[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v37);
        v33 = HIDWORD(v37[0]);
        if ( !RegDefaultSortingVersion )
          v33 = 256;
        HIDWORD(v37[0]) = v33;
        dword_1801BF1FC = v33 | 0xFF;
        dword_1801BF200 = v33 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v11 = sortHandle;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v13 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_6;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_6:
  if ( v11 )
  {
    if ( (int)v11 == v11 )
    {
      v17 = (int)v11 >> 16;
      if ( (unsigned __int16)v11 < 0x80u && v17 >= 1 )
      {
        _mm_lfence();
        for ( i = g_pSortHash[(unsigned __int16)v11]; i; --v17 )
        {
          if ( v17 <= 1 )
            break;
          i = *(_QWORD *)(i + 8);
        }
        goto LABEL_12;
      }
    }
LABEL_13:
    if ( i )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(i + 248))(
               i,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               (unsigned int)cchSource,
               v39,
               cchValue,
               v38,
               v40,
               v11);
    goto LABEL_59;
  }
  if ( v13->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &NLS_GUID_NULL;
  else
    p_dwNLSVersion = (__int64 *)&v13[1].dwNLSVersion;
  v20 = *(_OWORD *)p_dwNLSVersion;
  v21 = *p_dwNLSVersion;
  v42 = v20;
  v22 = v21 - NLS_GUID_NULL;
  if ( !v22 )
    v22 = *((_QWORD *)&v42 + 1);
  if ( v22 )
  {
    v16 = 0LL;
    if ( v13->dwNLSVersion - 393728 <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(v13) )
      goto LABEL_70;
    SetLastError_0(0x57u);
  }
  else
  {
    if ( v16 )
    {
      if ( *v16 )
      {
        if ( *v16 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v16, L"!x-sys-default-locale", 85LL) )
        {
          if ( (unsigned int)IsDefaultVersion(v13) )
          {
            i = g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(i + 248))(
                       i,
                       dwFindNLSStringFlags ^ 0x8000000,
                       lpStringSource,
                       (unsigned int)cchSource,
                       v39,
                       cchValue,
                       v38,
                       v40,
                       v11);
            DefaultSortVersion();
            SystemLocaleHashNode = GetSystemLocaleHashNode();
            g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
            i = g_pSystemDefaultSort;
            if ( !g_pSystemDefaultSort )
            {
              i = GetInvariantSort();
              g_pSystemDefaultSort = i;
            }
            goto LABEL_13;
          }
          v16 = *(LPCWSTR *)(GetSystemLocaleHashNode() + 24);
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v13) )
      {
        i = GetInvariantSort();
        goto LABEL_13;
      }
LABEL_23:
      if ( v16 )
      {
        v23 = 12;
        v24 = v16;
        for ( j = 10; *v24; v23 = (2 * v23) ^ v26 )
        {
          if ( !j )
            break;
          v26 = *v24++ & 0xDF;
          --j;
        }
        i = g_pSortHash[(((unsigned __int8)BYTE1(v13->dwNLSVersion) ^ (unsigned __int8)v23)
                       + ((unsigned __int16)((v13->dwNLSVersion >> 8) ^ v23) >> 8)) & 0x7F];
        if ( i )
        {
          do
          {
            if ( (v13->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(i + 216) & 0xFFFFFF00) )
            {
              v27 = 85;
              v28 = (__int16 *)(i + 16);
              v29 = v16;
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
                  goto LABEL_44;
                --v27;
                ++v29;
                ++v28;
              }
              while ( v27 > 0 );
              if ( !*v29 && !*v28 )
                break;
            }
LABEL_44:
            i = *(_QWORD *)(i + 8);
          }
          while ( i );
LABEL_40:
          if ( i )
            return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(i + 248))(
                     i,
                     dwFindNLSStringFlags ^ 0x8000000,
                     lpStringSource,
                     (unsigned int)cchSource,
                     v39,
                     cchValue,
                     v38,
                     v40,
                     v11);
          goto LABEL_77;
        }
        goto LABEL_77;
      }
LABEL_70:
      i = g_pSortGuidHash[v13[1].dwNLSVersion & 0x7F];
      if ( i )
      {
        do
        {
          if ( (v13->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(i + 216) & 0xFFFFFF00) )
          {
            v36 = *(_QWORD *)&v13[1].dwNLSVersion - *(_QWORD *)(i + 200);
            if ( !v36 )
              v36 = *(_QWORD *)&v13[2].dwNLSVersionInfoSize - *(_QWORD *)(i + 208);
            if ( !v36 )
              break;
          }
          i = *(_QWORD *)(i + 192);
        }
        while ( i );
        goto LABEL_40;
      }
LABEL_77:
      i = MakeSortHashNode(v16);
LABEL_12:
      v11 = sortHandle;
      goto LABEL_13;
    }
    v34 = GetCurrentNlsCache()[2];
    if ( v34 )
    {
      v16 = (LPCWSTR)*((_QWORD *)v34 + 3);
      goto LABEL_23;
    }
  }
LABEL_59:
  SetLastError_0(0x57u);
  return -1;
}
