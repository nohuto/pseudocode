/*
 * XREFs of SortCompareString @ 0x180014040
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
  __int64 i; // rdi
  LPARAM v10; // r15
  LPNLSVERSIONINFO v12; // r14
  LPCWSTR v14; // rsi
  __int64 *p_dwNLSVersion; // rax
  __int128 v16; // xmm0
  __int64 v17; // rax
  __int64 v18; // rax
  __int16 v19; // dx
  _WORD *v20; // r8
  int j; // r9d
  __int16 v22; // cx
  int v23; // r10d
  __int16 *v24; // r9
  _WORD *v25; // r8
  __int16 v26; // dx
  __int16 v27; // ax
  int v29; // ecx
  HANDLE v30; // rcx
  DWORD dwNLSVersion; // ebx
  __int64 v32; // rbx
  __int64 SystemLocaleHashNode; // rax
  int v34; // eax
  int v35; // edx
  __int64 v36; // rax
  __int64 v37; // [rsp+40h] [rbp-69h] BYREF
  __int64 v38; // [rsp+48h] [rbp-61h]
  __int64 v39; // [rsp+50h] [rbp-59h]
  __int64 v40; // [rsp+58h] [rbp-51h]
  unsigned int v41; // [rsp+60h] [rbp-49h]
  LPVOID v42; // [rsp+68h] [rbp-41h]
  LPNLSVERSIONINFO v43; // [rsp+70h] [rbp-39h]
  LPCWCH v44; // [rsp+78h] [rbp-31h]
  __int128 v45; // [rsp+80h] [rbp-29h]

  i = 0LL;
  v10 = lParam;
  v12 = lpVersionInformation;
  v44 = lpString2;
  v14 = lpLocaleName;
  v42 = lpReserved;
  v41 = cchCount1;
  v43 = lpVersionInformation;
  if ( lParam )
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
      v37 = 32LL;
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        v34 = QueryRegDefaultSortingVersion(&v37);
        v35 = HIDWORD(v37);
        if ( !v34 )
          v35 = 256;
        HIDWORD(v37) = v35;
        dword_1801BF1FC = v35 | 0xFF;
        dword_1801BF200 = v35 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_5;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return 0;
  }
LABEL_5:
  if ( v10 )
  {
    if ( (int)v10 == v10 )
    {
      v29 = (int)v10 >> 16;
      if ( (unsigned __int16)v10 < 0x80u && v29 >= 1 )
      {
        _mm_lfence();
        for ( i = g_pSortHash[(unsigned __int16)v10]; i; --v29 )
        {
          if ( v29 <= 1 )
            break;
          i = *(_QWORD *)(i + 8);
        }
        goto LABEL_40;
      }
    }
    goto LABEL_41;
  }
  if ( v12->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &NLS_GUID_NULL;
  else
    p_dwNLSVersion = (__int64 *)&v12[1].dwNLSVersion;
  v16 = *(_OWORD *)p_dwNLSVersion;
  v17 = *p_dwNLSVersion;
  v45 = v16;
  v18 = v17 - NLS_GUID_NULL;
  if ( !v18 )
    v18 = *((_QWORD *)&v45 + 1);
  if ( v18 )
  {
    v14 = 0LL;
    if ( v12->dwNLSVersion - 393728 <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(v12) )
      goto LABEL_71;
    SetLastError_0(0x57u);
  }
  else
  {
    if ( v14 )
    {
      if ( *v14 )
      {
        if ( *v14 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v14, L"!x-sys-default-locale", 85LL) )
        {
          if ( (unsigned int)IsDefaultVersion(v12) )
          {
            i = g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM, __int64, __int64, __int64, __int64))(i + 240))(
                       i,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       v41,
                       v44,
                       cchCount2,
                       v42,
                       v10,
                       v37,
                       v38,
                       v39,
                       v40);
            v32 = DefaultSortVersion();
            SystemLocaleHashNode = GetSystemLocaleHashNode();
            g_pSystemDefaultSort = (__int64)GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24), v32, 0LL);
            i = g_pSystemDefaultSort;
            if ( !g_pSystemDefaultSort )
            {
              i = GetInvariantSort();
              g_pSystemDefaultSort = i;
            }
            goto LABEL_41;
          }
          v14 = *(LPCWSTR *)(GetSystemLocaleHashNode() + 24);
        }
LABEL_14:
        if ( v14 )
        {
          v19 = 12;
          v20 = v14;
          for ( j = 10; *v20; v19 = (2 * v19) ^ v22 )
          {
            if ( !j )
              break;
            v22 = *v20++ & 0xDF;
            --j;
          }
          i = g_pSortHash[(((unsigned __int8)BYTE1(v12->dwNLSVersion) ^ (unsigned __int8)v19)
                         + ((unsigned __int16)((v12->dwNLSVersion >> 8) ^ v19) >> 8)) & 0x7F];
          if ( i )
          {
            do
            {
              if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(i + 216) & 0xFFFFFF00) )
              {
                v23 = 85;
                v24 = (__int16 *)(i + 16);
                v25 = v14;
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
                    goto LABEL_33;
                  --v23;
                  ++v25;
                  ++v24;
                }
                while ( v23 > 0 );
                if ( !*v25 && !*v24 )
                  break;
              }
LABEL_33:
              i = *(_QWORD *)(i + 8);
            }
            while ( i );
LABEL_31:
            if ( i )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM, __int64, __int64, __int64, __int64))(i + 240))(
                       i,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       v41,
                       v44,
                       cchCount2,
                       v42,
                       v10,
                       v37,
                       v38,
                       v39,
                       v40);
            goto LABEL_50;
          }
          goto LABEL_50;
        }
LABEL_71:
        i = g_pSortGuidHash[v12[1].dwNLSVersion & 0x7F];
        if ( i )
        {
          do
          {
            if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(i + 216) & 0xFFFFFF00) )
            {
              v36 = *(_QWORD *)&v12[1].dwNLSVersion - *(_QWORD *)(i + 200);
              if ( !v36 )
                v36 = *(_QWORD *)&v12[2].dwNLSVersionInfoSize - *(_QWORD *)(i + 208);
              if ( !v36 )
                break;
            }
            i = *(_QWORD *)(i + 192);
          }
          while ( i );
          goto LABEL_31;
        }
LABEL_50:
        i = MakeSortHashNode(v14);
LABEL_40:
        v10 = lParam;
        goto LABEL_41;
      }
      dwNLSVersion = v12->dwNLSVersion;
      if ( ((dwNLSVersion ^ *(_DWORD *)(DefaultSortVersion() + 4)) & 0xFFFFFF00) != 0 )
        goto LABEL_14;
      i = GetInvariantSort();
LABEL_41:
      if ( !i )
        goto LABEL_69;
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM, __int64, __int64, __int64, __int64))(i + 240))(
               i,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               v41,
               v44,
               cchCount2,
               v42,
               v10,
               v37,
               v38,
               v39,
               v40);
    }
    v30 = GetCurrentNlsCache()[2];
    if ( v30 )
    {
      v14 = (LPCWSTR)*((_QWORD *)v30 + 3);
      goto LABEL_14;
    }
  }
LABEL_69:
  SetLastError_0(0x57u);
  return 0;
}
