/*
 * XREFs of SortCompareString @ 0x180029F30
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x1800214D4 (IsMinwinVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x180021B60 (QueryRegDefaultSortingVersion.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     IsDefaultVersion @ 0x180071E9C (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     GetInvariantSort @ 0x1800C0AC8 (GetInvariantSort.c)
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
  LPVOID v11; // r9
  LPCWCH v13; // r8
  char *InvariantSort; // rbx
  LPNLSVERSIONINFO v15; // rdi
  LPCWSTR v17; // rsi
  __int64 *p_dwNLSVersion; // rax
  __int128 v19; // xmm1
  __int64 v20; // rax
  __int16 v21; // dx
  _WORD *v22; // r8
  int i; // r9d
  __int16 v24; // cx
  int v25; // r10d
  __int16 *v26; // r9
  _WORD *v27; // r8
  __int16 v28; // dx
  __int16 v29; // ax
  DWORD dwNLSVersion; // ebx
  LPARAM v32; // rax
  int v33; // ecx
  __int64 v34; // rcx
  int v35; // r10d
  const wchar_t *v36; // r9
  unsigned __int16 *v37; // r8
  unsigned __int16 v38; // cx
  wchar_t v39; // dx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 SystemLocaleHashNode; // rax
  int RegDefaultSortingVersion; // eax
  int v46; // edx
  __int64 v47; // rax
  _QWORD v48[4]; // [rsp+60h] [rbp-51h] BYREF
  PVOID Context[2]; // [rsp+80h] [rbp-31h] BYREF
  __int128 v50; // [rsp+90h] [rbp-21h]

  v9 = lParam;
  v11 = lpReserved;
  v13 = lpString2;
  InvariantSort = 0LL;
  v15 = lpVersionInformation;
  v17 = lpLocaleName;
  Context[1] = lpVersionInformation;
  if ( lParam )
  {
    if ( lpLocaleName || lpVersionInformation )
      goto LABEL_72;
    goto LABEL_3;
  }
  if ( !lpVersionInformation )
  {
LABEL_3:
    if ( !g_definedDefaultSortVersion )
    {
      v48[0] = 32LL;
      memset(&v48[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v48);
        v46 = HIDWORD(v48[0]);
        if ( !RegDefaultSortingVersion )
          v46 = 256;
        HIDWORD(v48[0]) = v46;
        dword_18021806C = v46 | 0xFF;
        dword_180218070 = v46 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v9 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v13 = lpString2;
      v11 = lpReserved;
    }
    v15 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_5;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
  {
LABEL_5:
    if ( v9 )
    {
      if ( (int)v9 == v9 )
      {
        v32 = v9 & 0x7FFF;
        v33 = (int)v9 >> 16;
        if ( (unsigned int)v32 < 0x80 && v33 >= 1 )
        {
          _mm_lfence();
          if ( (v9 & 0x8000) != 0 )
            InvariantSort = (char *)g_pSortGuidHash[v32];
          else
            InvariantSort = (char *)g_pSortHash[v32];
          for ( ; InvariantSort; --v33 )
          {
            if ( v33 <= 1 )
              break;
            InvariantSort = (char *)*((_QWORD *)InvariantSort + 1);
          }
          v9 = lParam;
        }
      }
      goto LABEL_33;
    }
    if ( v15->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v15[1].dwNLSVersion;
    v19 = *(_OWORD *)p_dwNLSVersion;
    v20 = *p_dwNLSVersion - NLS_GUID_NULL;
    v50 = v19;
    if ( !v20 )
      v20 = *((_QWORD *)&v50 + 1);
    if ( v20 )
    {
      v17 = 0LL;
      if ( v15->dwNLSVersion - 393728 <= 0xFEF9FDFF
        || (unsigned int)IsMinwinVersion((__int64)v15, *(__int64 *)&dwCmpFlags) )
      {
        goto LABEL_84;
      }
      SetLastError_0(0x57u);
    }
    else
    {
      if ( v17 )
      {
        if ( *v17 )
        {
          if ( *v17 == 33 )
          {
            v35 = 85;
            v36 = L"!x-sys-default-locale";
            v37 = (unsigned __int16 *)v17;
            do
            {
              v38 = *v37;
              if ( !*v37 )
                break;
              v39 = *v36;
              if ( !*v36 )
                break;
              if ( (unsigned __int16)(v38 - 65) <= 0x19u )
                v38 |= 0x20u;
              if ( (unsigned __int16)(v39 - 65) <= 0x19u )
                v39 |= 0x20u;
              if ( v38 != v39 )
                goto LABEL_14;
              --v35;
              ++v37;
              ++v36;
            }
            while ( v35 > 0 );
            if ( !*v37 && !*v36 )
            {
              if ( (unsigned int)IsDefaultVersion(v15) )
              {
                InvariantSort = (char *)g_pSystemDefaultSort;
                if ( !g_pSystemDefaultSort )
                {
                  v42 = DefaultSortVersion(v41, v40);
                  SystemLocaleHashNode = GetSystemLocaleHashNode(v43);
                  g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v42, 0LL);
                  InvariantSort = (char *)g_pSystemDefaultSort;
                  if ( !g_pSystemDefaultSort )
                  {
                    InvariantSort = (char *)GetInvariantSort();
                    g_pSystemDefaultSort = (__int64)InvariantSort;
                  }
                }
                v13 = lpString2;
                v11 = lpReserved;
                goto LABEL_33;
              }
              v17 = *(LPCWSTR *)(GetSystemLocaleHashNode(v41) + 24);
            }
          }
LABEL_14:
          if ( v17 )
          {
            v21 = 12;
            v22 = v17;
            for ( i = 10; *v22; v21 = (2 * v21) ^ v24 )
            {
              if ( !i )
                break;
              v24 = *v22++ & 0xDF;
              --i;
            }
            InvariantSort = (char *)g_pSortHash[(((unsigned __int8)BYTE1(v15->dwNLSVersion) ^ (unsigned __int8)v21)
                                               + ((unsigned __int16)((v15->dwNLSVersion >> 8) ^ v21) >> 8)) & 0x7F];
            if ( !InvariantSort )
              goto LABEL_68;
            while ( 1 )
            {
              if ( (v15->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)InvariantSort + 54) & 0xFFFFFF00) )
              {
                v25 = 85;
                v26 = (__int16 *)(InvariantSort + 16);
                v27 = v17;
                do
                {
                  v28 = *v27;
                  if ( !*v27 )
                    break;
                  v29 = *v26;
                  if ( !*v26 )
                    break;
                  if ( (unsigned __int16)(v28 - 65) <= 0x19u )
                    v28 |= 0x20u;
                  if ( (unsigned __int16)(v29 - 65) <= 0x19u )
                    v29 |= 0x20u;
                  if ( v28 != v29 )
                    goto LABEL_35;
                  --v25;
                  ++v27;
                  ++v26;
                }
                while ( v25 > 0 );
                if ( !*v27 && !*v26 )
                  goto LABEL_31;
              }
LABEL_35:
              InvariantSort = (char *)*((_QWORD *)InvariantSort + 1);
              if ( !InvariantSort )
                goto LABEL_31;
            }
          }
LABEL_84:
          InvariantSort = (char *)g_pSortGuidHash[((unsigned __int8)v15[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v15->dwNLSVersion)) & 0x7F];
          if ( !InvariantSort )
            goto LABEL_68;
          do
          {
            if ( (v15->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)InvariantSort + 54) & 0xFFFFFF00) )
            {
              v47 = *(_QWORD *)&v15[1].dwNLSVersion - *((_QWORD *)InvariantSort + 25);
              if ( !v47 )
                v47 = *(_QWORD *)&v15[2].dwNLSVersionInfoSize - *((_QWORD *)InvariantSort + 26);
              if ( !v47 )
                break;
            }
            InvariantSort = (char *)*((_QWORD *)InvariantSort + 24);
          }
          while ( InvariantSort );
LABEL_31:
          if ( InvariantSort )
          {
LABEL_32:
            v13 = lpString2;
            v11 = lpReserved;
            goto LABEL_33;
          }
LABEL_68:
          v9 = lParam;
          InvariantSort = (char *)MakeSortHashNode(v17, (__int64)v15, 0LL);
          goto LABEL_32;
        }
        dwNLSVersion = v15->dwNLSVersion;
        if ( ((dwNLSVersion ^ *(_DWORD *)(DefaultSortVersion(lpLocaleName, *(_QWORD *)&dwCmpFlags) + 4)) & 0xFFFFFF00) != 0 )
          goto LABEL_14;
        InvariantSort = (char *)g_pInvariantSort;
        Context[0] = (PVOID)g_pInvariantSort;
        if ( !g_pInvariantSort )
        {
          RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, Context);
          InvariantSort = (char *)Context[0];
        }
        v13 = lpString2;
        v11 = lpReserved;
LABEL_33:
        if ( InvariantSort )
          return (*((__int64 (__fastcall **)(char *, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))InvariantSort
                  + 30))(
                   InvariantSort,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v13,
                   cchCount2,
                   v11,
                   v9);
        goto LABEL_72;
      }
      v34 = *(_QWORD *)(GetCurrentNlsCache(lpLocaleName) + 16);
      if ( v34 )
      {
        v17 = *(LPCWSTR *)(v34 + 24);
        goto LABEL_14;
      }
    }
LABEL_72:
    SetLastError_0(0x57u);
    return 0;
  }
  SetLastError_0(0x7Au);
  return 0;
}
