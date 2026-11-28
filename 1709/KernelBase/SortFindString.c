/*
 * XREFs of SortFindString @ 0x1800365B0
 * Callers:
 *     FindNLSString @ 0x1800B7590 (FindNLSString.c)
 * Callees:
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18002AFC0 (IsMinwinVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x18002C9B8 (QueryRegDefaultSortingVersion.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x180038B60 (GetInvariantSort.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x18006C0A0 (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  LPINT v12; // r9
  LPCWSTR v14; // r8
  __int64 InvariantSort; // rbx
  LPNLSVERSIONINFO v16; // rsi
  LPVOID v18; // r10
  LPCWSTR v19; // r14
  __int64 *p_dwNLSVersion; // rax
  __int128 v21; // xmm1
  __int64 v22; // rax
  __int16 v23; // r9
  _WORD *v24; // rax
  int i; // r8d
  __int16 v26; // dx
  int v27; // r10d
  __int16 *v28; // r9
  _WORD *v29; // r8
  __int16 v30; // dx
  __int16 v31; // cx
  LPARAM v33; // rax
  int v34; // ecx
  int RegDefaultSortingVersion; // eax
  int v36; // edx
  HANDLE v37; // rcx
  __int64 v38; // rax
  int v39; // r10d
  const wchar_t *v40; // r9
  unsigned __int16 *v41; // r8
  unsigned __int16 v42; // dx
  wchar_t v43; // cx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 SystemLocaleHashNode; // rax
  __int64 v47; // rax
  __int64 SortHashNode; // rax
  _QWORD v49[5]; // [rsp+68h] [rbp-49h] BYREF
  __int128 v50; // [rsp+90h] [rbp-21h]

  v10 = sortHandle;
  v12 = pcchFound;
  v14 = lpStringValue;
  InvariantSort = 0LL;
  v16 = lpVersionInformation;
  v18 = lpReserved;
  v19 = lpLocaleName;
  v49[4] = lpVersionInformation;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
    {
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_3;
  }
  if ( !lpVersionInformation )
  {
LABEL_3:
    if ( !g_definedDefaultSortVersion )
    {
      v49[0] = 32LL;
      memset(&v49[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v49);
        v36 = HIDWORD(v49[0]);
        if ( !RegDefaultSortingVersion )
          v36 = 256;
        HIDWORD(v49[0]) = v36;
        dword_18023129C = v36 | 0xFF;
        dword_1802312A0 = v36 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = sortHandle;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v14 = lpStringValue;
      v12 = pcchFound;
      v18 = lpReserved;
    }
    v16 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_5;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_5:
  if ( v10 )
  {
    if ( (int)v10 == v10 )
    {
      v33 = v10 & 0x7FFF;
      v34 = (int)v10 >> 16;
      if ( (unsigned int)v33 < 0x80 && v34 >= 1 )
      {
        _mm_lfence();
        if ( (v10 & 0x8000) != 0 )
          InvariantSort = g_pSortGuidHash[v33];
        else
          InvariantSort = g_pSortHash[v33];
        for ( ; InvariantSort; --v34 )
        {
          if ( v34 <= 1 )
            break;
          InvariantSort = *(_QWORD *)(InvariantSort + 8);
        }
        v10 = sortHandle;
      }
    }
LABEL_35:
    if ( InvariantSort )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))(InvariantSort + 248))(
               InvariantSort,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               (unsigned int)cchSource,
               v14,
               cchValue,
               v12,
               v18,
               v10);
    goto LABEL_62;
  }
  if ( v16->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &NLS_GUID_NULL;
  else
    p_dwNLSVersion = (__int64 *)&v16[1].dwNLSVersion;
  v21 = *(_OWORD *)p_dwNLSVersion;
  v22 = *p_dwNLSVersion - NLS_GUID_NULL;
  v50 = v21;
  if ( !v22 )
    v22 = *((_QWORD *)&v50 + 1);
  if ( v22 )
  {
    v19 = 0LL;
    if ( v16->dwNLSVersion - 393728 <= 0xFEF9FDFF )
      goto LABEL_88;
    if ( (unsigned int)IsMinwinVersion((__int64)v16, *(__int64 *)&dwFindNLSStringFlags) )
    {
      v12 = pcchFound;
      v18 = lpReserved;
      goto LABEL_88;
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
          goto LABEL_14;
        v39 = 85;
        v40 = L"!x-sys-default-locale";
        v41 = (unsigned __int16 *)v19;
        do
        {
          v42 = *v41;
          if ( !*v41 )
            break;
          v43 = *v40;
          if ( !*v40 )
            break;
          if ( (unsigned __int16)(v42 - 65) <= 0x19u )
            v42 |= 0x20u;
          if ( (unsigned __int16)(v43 - 65) <= 0x19u )
            v43 |= 0x20u;
          if ( v42 != v43 )
            goto LABEL_84;
          --v39;
          ++v41;
          ++v40;
        }
        while ( v39 > 0 );
        if ( !*v41 && !*v40 )
        {
          if ( (unsigned int)IsDefaultVersion(v16) )
          {
            InvariantSort = g_pSystemDefaultSort;
            if ( !g_pSystemDefaultSort )
            {
              DefaultSortVersion(v45, v44);
              SystemLocaleHashNode = GetSystemLocaleHashNode();
              g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24));
              InvariantSort = g_pSystemDefaultSort;
              if ( !g_pSystemDefaultSort )
              {
                InvariantSort = GetInvariantSort();
                g_pSystemDefaultSort = InvariantSort;
              }
            }
            v14 = lpStringValue;
            v12 = pcchFound;
            v18 = lpReserved;
            goto LABEL_35;
          }
          v19 = *(LPCWSTR *)(GetSystemLocaleHashNode() + 24);
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v16) )
      {
        v38 = GetInvariantSort();
        v14 = lpStringValue;
        InvariantSort = v38;
        v12 = pcchFound;
        v18 = lpReserved;
        goto LABEL_35;
      }
LABEL_84:
      v18 = lpReserved;
      v12 = pcchFound;
LABEL_14:
      if ( v19 )
      {
        v23 = 12;
        v24 = v19;
        for ( i = 10; *v24; v23 = (2 * v23) ^ v26 )
        {
          if ( !i )
            break;
          v26 = *v24++ & 0xDF;
          --i;
        }
        InvariantSort = g_pSortHash[(((unsigned __int8)BYTE1(v16->dwNLSVersion) ^ (unsigned __int8)v23)
                                   + ((unsigned __int16)((v16->dwNLSVersion >> 8) ^ v23) >> 8)) & 0x7F];
        if ( InvariantSort )
        {
          do
          {
            if ( (v16->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
            {
              v27 = 85;
              v28 = (__int16 *)(InvariantSort + 16);
              v29 = v19;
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
                  goto LABEL_85;
                --v27;
                ++v29;
                ++v28;
              }
              while ( v27 > 0 );
              if ( !*v29 && !*v28 )
                break;
            }
LABEL_85:
            InvariantSort = *(_QWORD *)(InvariantSort + 8);
          }
          while ( InvariantSort );
          v18 = lpReserved;
        }
        v12 = pcchFound;
        goto LABEL_33;
      }
LABEL_88:
      InvariantSort = g_pSortGuidHash[((unsigned __int8)v16[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v16->dwNLSVersion)) & 0x7F];
      if ( !InvariantSort )
        goto LABEL_95;
      do
      {
        if ( (v16->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
        {
          v47 = *(_QWORD *)&v16[1].dwNLSVersion - *(_QWORD *)(InvariantSort + 200);
          if ( !v47 )
            v47 = *(_QWORD *)&v16[2].dwNLSVersionInfoSize - *(_QWORD *)(InvariantSort + 208);
          if ( !v47 )
            break;
        }
        InvariantSort = *(_QWORD *)(InvariantSort + 192);
      }
      while ( InvariantSort );
LABEL_33:
      if ( InvariantSort )
      {
LABEL_34:
        v14 = lpStringValue;
        goto LABEL_35;
      }
LABEL_95:
      SortHashNode = MakeSortHashNode(v19, (__int64)v16, 0LL);
      v12 = pcchFound;
      InvariantSort = SortHashNode;
      v18 = lpReserved;
      v10 = sortHandle;
      goto LABEL_34;
    }
    v37 = GetCurrentNlsCache((__int64)lpLocaleName, *(__int64 *)&dwFindNLSStringFlags, (__int64)v14, (__int64)v12)[2];
    if ( v37 )
    {
      v19 = (LPCWSTR)*((_QWORD *)v37 + 3);
      goto LABEL_84;
    }
  }
LABEL_62:
  SetLastError_0(0x57u);
  return -1;
}
