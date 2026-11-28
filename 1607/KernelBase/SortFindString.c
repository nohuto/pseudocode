/*
 * XREFs of SortFindString @ 0x1800368E0
 * Callers:
 *     FindNLSString @ 0x1800083A0 (FindNLSString.c)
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
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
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
  LPARAM v10; // rdi
  LPVOID v12; // r9
  LPINT v14; // r8
  LPCWSTR v16; // rdx
  char *InvariantSort; // rbx
  LPNLSVERSIONINFO v18; // rsi
  WCHAR *v19; // r15
  int v20; // ecx
  __int64 *p_dwNLSVersion; // rax
  __int128 v23; // xmm0
  __int64 v24; // rax
  __int64 v25; // rax
  __int16 v26; // r8
  WCHAR *v27; // rax
  int i; // r9d
  __int16 v29; // dx
  int v30; // r10d
  __int16 *v31; // r9
  WCHAR *v32; // r8
  WCHAR v33; // dx
  unsigned __int16 v34; // cx
  int RegDefaultSortingVersion; // eax
  int v36; // edx
  __int64 v37; // rcx
  char *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v43; // rax
  __int64 SortHashNode; // rax
  _QWORD v45[5]; // [rsp+68h] [rbp-49h] BYREF
  __int128 v46; // [rsp+90h] [rbp-21h]

  v10 = sortHandle;
  v12 = lpReserved;
  v14 = pcchFound;
  v16 = lpStringValue;
  InvariantSort = 0LL;
  v18 = lpVersionInformation;
  v19 = (WCHAR *)lpLocaleName;
  v45[4] = lpVersionInformation;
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
      v45[0] = 32LL;
      memset(&v45[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v45);
        v36 = HIDWORD(v45[0]);
        if ( !RegDefaultSortingVersion )
          v36 = 256;
        HIDWORD(v45[0]) = v36;
        dword_1801F103C = v36 | 0xFF;
        dword_1801F1040 = v36 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = sortHandle;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v16 = lpStringValue;
      v14 = pcchFound;
      v12 = lpReserved;
    }
    v18 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_6;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_6:
  if ( v10 )
  {
    if ( (int)v10 == v10 )
    {
      v20 = (int)v10 >> 16;
      if ( ((unsigned __int16)v10 & 0x7FFFu) < 0x80 && v20 >= 1 )
      {
        _mm_lfence();
        if ( (v10 & 0x8000) != 0 )
          InvariantSort = (char *)g_pSortGuidHash[v10 & 0x7FFF];
        else
          InvariantSort = (char *)g_pSortHash[v10 & 0x7FFF];
        for ( ; InvariantSort; --v20 )
        {
          if ( v20 <= 1 )
            break;
          InvariantSort = (char *)*((_QWORD *)InvariantSort + 1);
        }
        v10 = sortHandle;
      }
    }
    goto LABEL_15;
  }
  if ( v18->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &NLS_GUID_NULL;
  else
    p_dwNLSVersion = (__int64 *)&v18[1].dwNLSVersion;
  v23 = *(_OWORD *)p_dwNLSVersion;
  v24 = *p_dwNLSVersion;
  v46 = v23;
  v25 = v24 - NLS_GUID_NULL;
  if ( !v25 )
    v25 = *((_QWORD *)&v46 + 1);
  if ( v25 )
  {
    v19 = 0LL;
    if ( v18->dwNLSVersion - 393728 <= 0xFEF9FDFF )
      goto LABEL_77;
    if ( (unsigned int)IsMinwinVersion((__int64)v18, (__int64)v16) )
    {
      v14 = pcchFound;
      v12 = lpReserved;
      goto LABEL_77;
    }
    SetLastError_0(0x57u);
  }
  else
  {
    if ( v19 )
    {
      if ( *v19 )
      {
        if ( *v19 != 33 )
          goto LABEL_25;
        if ( !(unsigned int)NlsCompareInvariantNoCase(v19, L"!x-sys-default-locale", 85) )
        {
          if ( (unsigned int)IsDefaultVersion((__int64)v18, v39) )
          {
            InvariantSort = (char *)g_pSystemDefaultSort;
            if ( !g_pSystemDefaultSort )
            {
              DefaultSortVersion(v41, v40);
              SystemLocaleHashNode = GetSystemLocaleHashNode();
              g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
              InvariantSort = (char *)g_pSystemDefaultSort;
              if ( !g_pSystemDefaultSort )
              {
                InvariantSort = (char *)GetInvariantSort();
                g_pSystemDefaultSort = (__int64)InvariantSort;
              }
            }
            v16 = lpStringValue;
            v14 = pcchFound;
            v12 = lpReserved;
LABEL_15:
            if ( InvariantSort )
              return (*((__int64 (__fastcall **)(char *, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))InvariantSort
                      + 31))(
                       InvariantSort,
                       dwFindNLSStringFlags ^ 0x8000000,
                       lpStringSource,
                       (unsigned int)cchSource,
                       v16,
                       cchValue,
                       v14,
                       v12,
                       v10);
            goto LABEL_63;
          }
          v19 = *(WCHAR **)(GetSystemLocaleHashNode() + 24);
        }
      }
      else if ( (unsigned int)IsDefaultVersion((__int64)v18, (__int64)v16) )
      {
        v38 = (char *)GetInvariantSort();
        v16 = lpStringValue;
        InvariantSort = v38;
        v14 = pcchFound;
        v12 = lpReserved;
        goto LABEL_15;
      }
LABEL_75:
      v12 = lpReserved;
      v14 = pcchFound;
LABEL_25:
      if ( v19 )
      {
        v26 = 12;
        v27 = v19;
        for ( i = 10; *v27; v26 = (2 * v26) ^ v29 )
        {
          if ( !i )
            break;
          v29 = *v27++ & 0xDF;
          --i;
        }
        for ( InvariantSort = (char *)g_pSortHash[(((unsigned __int8)BYTE1(v18->dwNLSVersion) ^ (unsigned __int8)v26)
                                                 + ((unsigned __int16)((v18->dwNLSVersion >> 8) ^ v26) >> 8)) & 0x7F];
              InvariantSort;
              InvariantSort = (char *)*((_QWORD *)InvariantSort + 1) )
        {
          if ( (v18->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)InvariantSort + 54) & 0xFFFFFF00) )
          {
            v30 = 85;
            v31 = (__int16 *)(InvariantSort + 16);
            v32 = v19;
            do
            {
              v33 = *v32;
              if ( !*v32 )
                break;
              v34 = *v31;
              if ( !*v31 )
                break;
              if ( (unsigned __int16)(v33 - 65) <= 0x19u )
                v33 |= 0x20u;
              if ( (unsigned __int16)(v34 - 65) <= 0x19u )
                v34 |= 0x20u;
              if ( v33 != v34 )
                goto LABEL_48;
              --v30;
              ++v32;
              ++v31;
            }
            while ( v30 > 0 );
            if ( !*v32 && !*v31 )
              break;
          }
LABEL_48:
          ;
        }
        v14 = pcchFound;
        v12 = lpReserved;
        goto LABEL_43;
      }
LABEL_77:
      InvariantSort = (char *)g_pSortGuidHash[(v18[1].dwNLSVersion ^ (v18->dwNLSVersion >> 8)) & 0x7F];
      if ( !InvariantSort )
        goto LABEL_84;
      do
      {
        if ( (v18->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)InvariantSort + 54) & 0xFFFFFF00) )
        {
          v43 = *(_QWORD *)&v18[1].dwNLSVersion - *((_QWORD *)InvariantSort + 25);
          if ( !v43 )
            v43 = *(_QWORD *)&v18[2].dwNLSVersionInfoSize - *((_QWORD *)InvariantSort + 26);
          if ( !v43 )
            break;
        }
        InvariantSort = (char *)*((_QWORD *)InvariantSort + 24);
      }
      while ( InvariantSort );
LABEL_43:
      if ( InvariantSort )
      {
LABEL_44:
        v16 = lpStringValue;
        goto LABEL_15;
      }
LABEL_84:
      SortHashNode = MakeSortHashNode(v19, (__int64)v18, 0LL);
      v14 = pcchFound;
      InvariantSort = (char *)SortHashNode;
      v12 = lpReserved;
      v10 = sortHandle;
      goto LABEL_44;
    }
    v37 = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( v37 )
    {
      v19 = *(WCHAR **)(v37 + 24);
      goto LABEL_75;
    }
  }
LABEL_63:
  SetLastError_0(0x57u);
  return -1;
}
