/*
 * XREFs of SortCompareString @ 0x180036D60
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18002AFC0 (IsMinwinVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x18002C9B8 (QueryRegDefaultSortingVersion.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetSortNodeFromToken @ 0x180035680 (GetSortNodeFromToken.c)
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
  LPCWCH v11; // r9
  LPNLSVERSIONINFO v12; // rsi
  LPCWSTR v15; // rdi
  __int64 *p_dwNLSVersion; // rax
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int16 v19; // dx
  _WORD *v20; // r8
  int i; // r9d
  __int16 v22; // cx
  __int64 SortNodeFromToken; // r11
  int v24; // r10d
  __int16 *v25; // r9
  _WORD *v26; // r8
  __int16 v27; // dx
  __int16 v28; // ax
  LPCWCH v29; // r9
  LPVOID v30; // r10
  HANDLE v32; // rcx
  DWORD dwNLSVersion; // ebx
  __int64 InvariantSort; // rax
  int v35; // r10d
  const wchar_t *v36; // r9
  unsigned __int16 *v37; // r8
  unsigned __int16 v38; // cx
  wchar_t v39; // dx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 SystemLocaleHashNode; // rax
  __int64 v44; // r9
  int RegDefaultSortingVersion; // eax
  int v46; // edx
  __int64 v47; // rax
  _QWORD v48[5]; // [rsp+60h] [rbp-41h] BYREF
  __int128 v49; // [rsp+88h] [rbp-19h]

  v9 = lParam;
  v11 = lpString2;
  v12 = lpVersionInformation;
  v15 = lpLocaleName;
  v48[4] = lpVersionInformation;
  if ( lParam )
  {
    if ( lpLocaleName || lpVersionInformation )
      goto LABEL_63;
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
        dword_18023129C = v46 | 0xFF;
        dword_1802312A0 = v46 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v9 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v11 = lpString2;
    }
    v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_5:
    if ( v9 )
    {
      SortNodeFromToken = GetSortNodeFromToken(v9);
      goto LABEL_33;
    }
    if ( v12->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v12[1].dwNLSVersion;
    v17 = *(_OWORD *)p_dwNLSVersion;
    v18 = *p_dwNLSVersion - NLS_GUID_NULL;
    v49 = v17;
    if ( !v18 )
      v18 = *((_QWORD *)&v49 + 1);
    if ( v18 )
    {
      v15 = 0LL;
      if ( v12->dwNLSVersion - 393728 <= 0xFEF9FDFF
        || (unsigned int)IsMinwinVersion((__int64)v12, *(__int64 *)&dwCmpFlags) )
      {
        goto LABEL_75;
      }
      SetLastError_0(0x57u);
    }
    else
    {
      if ( v15 )
      {
        if ( *v15 )
        {
          if ( *v15 == 33 )
          {
            v35 = 85;
            v36 = L"!x-sys-default-locale";
            v37 = (unsigned __int16 *)v15;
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
              if ( (unsigned int)IsDefaultVersion(v12) )
              {
                SortNodeFromToken = g_pSystemDefaultSort;
                if ( !g_pSystemDefaultSort )
                {
                  v42 = DefaultSortVersion(v41, v40);
                  SystemLocaleHashNode = GetSystemLocaleHashNode();
                  g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v42, 0LL, v44);
                  SortNodeFromToken = g_pSystemDefaultSort;
                  if ( !g_pSystemDefaultSort )
                  {
                    SortNodeFromToken = GetInvariantSort();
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
                goto LABEL_63;
              }
              v15 = *(LPCWSTR *)(GetSystemLocaleHashNode() + 24);
            }
          }
        }
        else
        {
          dwNLSVersion = v12->dwNLSVersion;
          if ( ((dwNLSVersion ^ *(_DWORD *)(DefaultSortVersion(lpLocaleName, *(_QWORD *)&dwCmpFlags) + 4)) & 0xFFFFFF00) == 0 )
          {
            InvariantSort = GetInvariantSort();
            v29 = lpString2;
            SortNodeFromToken = InvariantSort;
            v30 = lpReserved;
            goto LABEL_33;
          }
        }
LABEL_14:
        if ( v15 )
        {
          v19 = 12;
          v20 = v15;
          for ( i = 10; *v20; v19 = (2 * v19) ^ v22 )
          {
            if ( !i )
              break;
            v22 = *v20++ & 0xDF;
            --i;
          }
          SortNodeFromToken = g_pSortHash[(((unsigned __int8)BYTE1(v12->dwNLSVersion) ^ (unsigned __int8)v19)
                                         + ((unsigned __int16)((v12->dwNLSVersion >> 8) ^ v19) >> 8)) & 0x7F];
          if ( !SortNodeFromToken )
            goto LABEL_59;
          while ( 1 )
          {
            if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
            {
              v24 = 85;
              v25 = (__int16 *)(SortNodeFromToken + 16);
              v26 = v15;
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
LABEL_75:
        SortNodeFromToken = g_pSortGuidHash[((unsigned __int8)v12[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v12->dwNLSVersion)) & 0x7F];
        if ( !SortNodeFromToken )
          goto LABEL_59;
        do
        {
          if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
          {
            v47 = *(_QWORD *)&v12[1].dwNLSVersion - *(_QWORD *)(SortNodeFromToken + 200);
            if ( !v47 )
              v47 = *(_QWORD *)&v12[2].dwNLSVersionInfoSize - *(_QWORD *)(SortNodeFromToken + 208);
            if ( !v47 )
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
LABEL_59:
        v9 = lParam;
        SortNodeFromToken = MakeSortHashNode(v15, (__int64)v12, 0LL);
        goto LABEL_32;
      }
      v32 = GetCurrentNlsCache((__int64)lpLocaleName, *(__int64 *)&dwCmpFlags, (__int64)lpString1, (__int64)v11)[2];
      if ( v32 )
      {
        v15 = (LPCWSTR)*((_QWORD *)v32 + 3);
        goto LABEL_14;
      }
    }
LABEL_63:
    SetLastError_0(0x57u);
    return 0;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
    goto LABEL_5;
  SetLastError_0(0x7Au);
  return 0;
}
