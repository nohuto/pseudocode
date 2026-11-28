/*
 * XREFs of LCMapStringEx @ 0x180037FB0
 * Callers:
 *     CharUpperBuffW @ 0x180035620 (CharUpperBuffW.c)
 *     CharLowerW @ 0x180035D40 (CharLowerW.c)
 *     CharLowerBuffW @ 0x180035DC0 (CharLowerBuffW.c)
 *     CharUpperW @ 0x180036180 (CharUpperW.c)
 *     LCMapStringW @ 0x180037C10 (LCMapStringW.c)
 *     DnsHostnameToComputerNameExW @ 0x1800E6F90 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18002AFC0 (IsMinwinVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x18002C9B8 (QueryRegDefaultSortingVersion.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x1800353D0 (FindNamedLocaleHashNode.c)
 *     GetSortNodeFromToken @ 0x180035680 (GetSortNodeFromToken.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x180038B60 (GetInvariantSort.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     IsDefaultVersion @ 0x18006C0A0 (IsDefaultVersion.c)
 *     SortGetToken @ 0x180073B3C (SortGetToken.c)
 *     MapChineseJapanese @ 0x180076A80 (MapChineseJapanese.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     IgnoreCharacters @ 0x1800BDA90 (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800BDCFC (ReverseBytes.c)
 *     SortGetHashCode @ 0x1800C385C (SortGetHashCode.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall LCMapStringEx(
        LPCWSTR lpLocaleName,
        DWORD dwMapFlags,
        LPCWSTR lpSrcStr,
        int cchSrc,
        LPWSTR lpDestStr,
        int cchDest,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  LPWSTR v9; // r10
  int v10; // ebx
  unsigned int v11; // r13d
  LPNLSVERSIONINFO v12; // rdi
  _WORD *v13; // rsi
  LPCWSTR v14; // r11
  int v15; // r12d
  unsigned int v16; // r15d
  DWORD v17; // r14d
  LPARAM v18; // rcx
  unsigned int v19; // r15d
  WCHAR *v20; // r12
  __int64 *v21; // rax
  __int128 v22; // xmm1
  __int64 v23; // rax
  __int64 v24; // rdi
  void *v25; // rax
  bool v26; // cf
  __int64 v27; // rax
  bool v28; // zf
  unsigned __int16 *v29; // r10
  LPARAM v30; // r13
  __int16 v31; // r9
  int result; // eax
  int v33; // r14d
  __int64 *p_dwNLSVersion; // rax
  __int128 v35; // xmm1
  __int64 v36; // rax
  int v37; // r10d
  __int16 v38; // dx
  _WORD *v39; // r9
  int i; // r8d
  __int16 v41; // cx
  const wchar_t *v42; // r15
  __int64 SortNodeFromToken; // r11
  unsigned __int16 *v44; // r9
  WCHAR *v45; // r8
  WCHAR v46; // dx
  unsigned __int16 v47; // cx
  LPWSTR v48; // r10
  DWORD v49; // ecx
  WCHAR *v50; // r9
  __int16 v51; // dx
  int v52; // r8d
  __int16 v53; // cx
  int v54; // r12d
  __int64 v55; // rcx
  __int64 v56; // rdi
  unsigned __int16 *v57; // r9
  int v58; // r10d
  WCHAR *v59; // r8
  WCHAR v60; // dx
  unsigned __int16 v61; // cx
  STRSAFE_LPCWSTR *v62; // r8
  PVOID SortNode; // rax
  unsigned int *v64; // rdi
  __int64 v65; // rax
  int v66; // eax
  int v67; // eax
  int v68; // ecx
  HANDLE v69; // rcx
  int RegDefaultSortingVersion; // eax
  int v71; // ecx
  const wchar_t *v72; // rdx
  unsigned __int16 *v73; // r9
  unsigned __int16 v74; // cx
  wchar_t v75; // r8
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rbx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 SystemLocaleHashNode; // rax
  __int64 v86; // r9
  int v87; // eax
  int v88; // ecx
  WCHAR *v89; // r9
  const wchar_t *v90; // rdx
  __int64 v91; // r8
  __int64 NamedLocaleHashNode; // rax
  int v93; // edx
  __int64 v94; // r8
  int v95; // [rsp+30h] [rbp-D0h]
  WCHAR *pszSrc; // [rsp+50h] [rbp-B0h]
  __int16 v97; // [rsp+60h] [rbp-A0h]
  _QWORD v98[4]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v99[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v100[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v101[4]; // [rsp+C8h] [rbp-38h] BYREF
  LPNLSVERSIONINFO v102; // [rsp+E8h] [rbp-18h]
  LPARAM v103; // [rsp+F0h] [rbp-10h]
  PVOID Context; // [rsp+F8h] [rbp-8h] BYREF
  LPNLSVERSIONINFO v105; // [rsp+100h] [rbp+0h]
  LPARAM v106; // [rsp+108h] [rbp+8h] BYREF
  LPVOID v107; // [rsp+110h] [rbp+10h]
  __int128 v108; // [rsp+118h] [rbp+18h]
  __int128 v109; // [rsp+128h] [rbp+28h]

  v9 = lpDestStr;
  v10 = 0;
  v11 = cchSrc;
  v12 = lpVersionInformation;
  v13 = lpSrcStr;
  pszSrc = (WCHAR *)lpLocaleName;
  v14 = lpLocaleName;
  v107 = lpReserved;
  v15 = 0;
  if ( (!cchSrc || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 )
    goto LABEL_95;
  v16 = cchDest;
  if ( cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_95;
  if ( lpSrcStr == lpDestStr )
  {
    LOBYTE(lpLocaleName) = (dwMapFlags & 0x300) != 0;
    if ( ((unsigned __int8)lpLocaleName & ((dwMapFlags & 0xF00000) == 0)) == 0 )
      goto LABEL_95;
  }
  v17 = dwMapFlags & 0xBFFFFFFF;
  v97 = dwMapFlags;
  if ( (dwMapFlags & 0x26F40F06) == 0 )
    goto LABEL_165;
  if ( (dwMapFlags & 0x400) != 0 )
  {
    v33 = v17 ^ 0x8000000;
    v103 = sortHandle;
    v102 = lpVersionInformation;
    if ( sortHandle )
    {
      if ( v14 || lpVersionInformation )
        goto LABEL_95;
    }
    else if ( lpVersionInformation )
    {
      if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
        goto LABEL_172;
LABEL_61:
      if ( sortHandle )
      {
        SortNodeFromToken = GetSortNodeFromToken(sortHandle);
        goto LABEL_89;
      }
      if ( v12->dwNLSVersionInfoSize < 0x20 )
        p_dwNLSVersion = &NLS_GUID_NULL;
      else
        p_dwNLSVersion = (__int64 *)&v12[1].dwNLSVersion;
      v35 = *(_OWORD *)p_dwNLSVersion;
      v36 = *p_dwNLSVersion - NLS_GUID_NULL;
      v108 = v35;
      if ( !v36 )
        v36 = *((_QWORD *)&v108 + 1);
      if ( v36 )
      {
        pszSrc = 0LL;
        if ( v12->dwNLSVersion - 393728 > 0xFEF9FDFF
          && !(unsigned int)IsMinwinVersion((__int64)v12, *(__int64 *)&dwMapFlags) )
        {
          SetLastError_0(0x57u);
          goto LABEL_95;
        }
        goto LABEL_138;
      }
      v37 = 85;
      if ( v14 )
      {
        if ( !*v14 )
        {
          if ( !g_definedDefaultSortVersion )
          {
            v99[0] = 32LL;
            memset(&v99[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v99);
              v71 = HIDWORD(v99[0]);
              if ( !RegDefaultSortingVersion )
                v71 = 256;
              HIDWORD(v99[0]) = v71;
              dword_18023129C = v71 | 0xFF;
              dword_1802312A0 = v71 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              v12 = v102;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v14 = pszSrc;
            v37 = 85;
          }
          if ( ((dword_18023129C ^ v12->dwNLSVersion) & 0xFFFFFF00) == 0 )
          {
            SortNodeFromToken = g_pInvariantSort;
            Context = (PVOID)g_pInvariantSort;
            if ( !g_pInvariantSort )
            {
              RtlRunOnceExecuteOnce(
                &g_pInvariantSortInit,
                (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort,
                0LL,
                &Context);
              SortNodeFromToken = (__int64)Context;
            }
            v48 = lpDestStr;
            goto LABEL_89;
          }
LABEL_70:
          if ( v14 )
          {
            v38 = 12;
            v39 = v14;
            for ( i = 10; *v39; v38 = (2 * v38) ^ v41 )
            {
              if ( !i )
                break;
              v41 = *v39++ & 0xDF;
              --i;
            }
            v42 = pszSrc;
            SortNodeFromToken = g_pSortHash[(((unsigned __int8)BYTE1(v12->dwNLSVersion) ^ (unsigned __int8)v38)
                                           + ((unsigned __int16)((v12->dwNLSVersion >> 8) ^ v38) >> 8)) & 0x7F];
            if ( !SortNodeFromToken )
              goto LABEL_163;
            while ( (v12->dwNLSVersion & 0xFFFFFF00) != (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
            {
LABEL_158:
              SortNodeFromToken = *(_QWORD *)(SortNodeFromToken + 8);
              if ( !SortNodeFromToken )
                goto LABEL_87;
            }
            v44 = (unsigned __int16 *)(SortNodeFromToken + 16);
            v45 = pszSrc;
            do
            {
              v46 = *v45;
              if ( !*v45 )
                break;
              v47 = *v44;
              if ( !*v44 )
                break;
              if ( (unsigned __int16)(v46 - 65) <= 0x19u )
                v46 |= 0x20u;
              if ( (unsigned __int16)(v47 - 65) <= 0x19u )
                v47 |= 0x20u;
              if ( v46 != v47 )
                goto LABEL_157;
              --v37;
              ++v45;
              ++v44;
            }
            while ( v37 > 0 );
            if ( *v45 || *v44 )
            {
LABEL_157:
              v37 = 85;
              goto LABEL_158;
            }
LABEL_87:
            if ( SortNodeFromToken )
            {
LABEL_88:
              v48 = lpDestStr;
LABEL_89:
              if ( !SortNodeFromToken )
                goto LABEL_95;
              v16 = cchDest;
              result = (*(__int64 (__fastcall **)(__int64, _QWORD, _WORD *, _QWORD, LPWSTR, int, LPVOID, LPARAM))(SortNodeFromToken + 224))(
                         SortNodeFromToken,
                         v33 & 0xFFFFF3FF,
                         v13,
                         v11,
                         v48,
                         cchDest,
                         v107,
                         v103);
              v11 = result;
              if ( !result )
                return 0;
              if ( cchDest && (v33 & 0x800) != 0 )
              {
                v9 = lpDestStr;
                v13 = lpDestStr;
                return ReverseBytes(v13, v11, v9, v16);
              }
              return result;
            }
LABEL_163:
            SortNodeFromToken = MakeSortHashNode(v42, (__int64)v12, 0LL);
            goto LABEL_88;
          }
LABEL_138:
          for ( SortNodeFromToken = g_pSortGuidHash[((unsigned __int8)v12[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v12->dwNLSVersion)) & 0x7F];
                SortNodeFromToken;
                SortNodeFromToken = *(_QWORD *)(SortNodeFromToken + 192) )
          {
            if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
            {
              v65 = *(_QWORD *)&v12[1].dwNLSVersion - *(_QWORD *)(SortNodeFromToken + 200);
              if ( !v65 )
                v65 = *(_QWORD *)&v12[2].dwNLSVersionInfoSize - *(_QWORD *)(SortNodeFromToken + 208);
              if ( !v65 )
                break;
            }
          }
          v42 = pszSrc;
          goto LABEL_87;
        }
        if ( *v14 != 33 )
          goto LABEL_70;
        v72 = L"!x-sys-default-locale";
        v73 = (unsigned __int16 *)v14;
        do
        {
          v74 = *v73;
          if ( !*v73 )
            break;
          v75 = *v72;
          if ( !*v72 )
            break;
          if ( (unsigned __int16)(v74 - 65) <= 0x19u )
            v74 |= 0x20u;
          if ( (unsigned __int16)(v75 - 65) <= 0x19u )
            v75 |= 0x20u;
          if ( v74 != v75 )
            goto LABEL_201;
          --v37;
          ++v73;
          ++v72;
        }
        while ( v37 > 0 );
        if ( *v73 || *v72 )
        {
LABEL_201:
          v37 = 85;
          goto LABEL_70;
        }
        if ( (unsigned int)IsDefaultVersion(v12) )
        {
          SortNodeFromToken = g_pSystemDefaultSort;
          if ( !g_pSystemDefaultSort )
          {
            v80 = DefaultSortVersion(v77, v76);
            SystemLocaleHashNode = GetSystemLocaleHashNode(v82, v81, v83, v84);
            g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v80, 0LL, v86);
            SortNodeFromToken = g_pSystemDefaultSort;
            if ( !g_pSystemDefaultSort )
            {
              SortNodeFromToken = GetInvariantSort();
              g_pSystemDefaultSort = SortNodeFromToken;
            }
          }
          v48 = lpDestStr;
          goto LABEL_89;
        }
        v14 = *(LPCWSTR *)(GetSystemLocaleHashNode(v77, v76, v78, v79) + 24);
      }
      else
      {
        v69 = GetCurrentNlsCache((__int64)lpLocaleName, *(__int64 *)&dwMapFlags, (__int64)lpSrcStr, *(__int64 *)&cchSrc)[2];
        if ( !v69 )
          goto LABEL_95;
        v14 = (LPCWSTR)*((_QWORD *)v69 + 3);
      }
      pszSrc = (WCHAR *)v14;
      goto LABEL_201;
    }
    if ( !g_definedDefaultSortVersion )
    {
      v98[0] = 32LL;
      memset(&v98[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        v67 = QueryRegDefaultSortingVersion((__int64)v98);
        v68 = HIDWORD(v98[0]);
        if ( !v67 )
          v68 = 256;
        HIDWORD(v98[0]) = v68;
        dword_18023129C = v68 | 0xFF;
        dword_1802312A0 = v68 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v14 = pszSrc;
    }
    v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v102 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_61;
  }
  if ( (dwMapFlags & 0x20000000) != 0 )
  {
    if ( lpDestStr && cchDest == 8 && !cchSrc && !lpSrcStr && (dwMapFlags & 0x9FFFFFFF) == 0 )
      return SortGetToken(v14);
    goto LABEL_95;
  }
  if ( (dwMapFlags & 0x40000) != 0 )
  {
    if ( lpDestStr && cchDest == 4 )
      return SortGetHashCode(v14, (__int64)lpDestStr, (__int64)lpVersionInformation, v95, sortHandle);
    goto LABEL_95;
  }
  if ( (dwMapFlags & 6) != 0 )
  {
    result = IgnoreCharacters(dwMapFlags & 0xBFFFF7FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
    v11 = result;
    if ( !result )
      return 0;
    if ( cchDest && (v17 & 0x800) != 0 )
    {
      v9 = lpDestStr;
      v13 = lpDestStr;
      return ReverseBytes(v13, v11, v9, v16);
    }
  }
  else
  {
    if ( (dwMapFlags & 0x6F00000) == 0 )
    {
LABEL_13:
      if ( (v17 & 0x300) == 0 )
        goto LABEL_53;
      v18 = sortHandle;
      v19 = v17 & 0xFFFFF7FF;
      v106 = sortHandle;
      v105 = lpVersionInformation;
      if ( sortHandle )
      {
        v20 = pszSrc;
        if ( pszSrc || lpVersionInformation )
          goto LABEL_95;
        goto LABEL_17;
      }
      if ( !lpVersionInformation )
      {
        v20 = pszSrc;
LABEL_17:
        if ( !g_definedDefaultSortVersion )
        {
          v100[0] = 32LL;
          memset(&v100[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v100) )
            {
              v66 = HIDWORD(v100[0]);
            }
            else
            {
              v20 = pszSrc;
              v66 = 256;
              HIDWORD(v100[0]) = 256;
            }
            dword_18023129C = v66 | 0xFF;
            dword_1802312A0 = v66 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v18 = sortHandle;
        }
        v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
        v105 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
        goto LABEL_19;
      }
      if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
      {
        v20 = pszSrc;
LABEL_19:
        if ( ((v19 - 256) & 0xFFFFFEFF) != 0 )
          goto LABEL_121;
        if ( v12 )
        {
          if ( !g_definedDefaultSortVersion )
          {
            v101[0] = 32LL;
            memset(&v101[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              v87 = QueryRegDefaultSortingVersion((__int64)v101);
              v88 = HIDWORD(v101[0]);
              if ( !v87 )
                v88 = 256;
              v20 = pszSrc;
              HIDWORD(v101[0]) = v88;
              dword_18023129C = v88 | 0xFF;
              dword_1802312A0 = v88 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              v12 = v105;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v18 = sortHandle;
          }
          if ( ((dword_18023129C ^ v12->dwNLSVersion) & 0xFFFFFF00) != 0 )
            goto LABEL_121;
        }
        if ( v12->dwNLSVersionInfoSize < 0x20 )
          v21 = &NLS_GUID_NULL;
        else
          v21 = (__int64 *)&v12[1].dwNLSVersion;
        v22 = *(_OWORD *)v21;
        v23 = *v21 - NLS_GUID_NULL;
        v109 = v22;
        if ( !v23 )
          v23 = *((_QWORD *)&v109 + 1);
        if ( v23 )
        {
LABEL_121:
          v62 = (STRSAFE_LPCWSTR *)&v106;
          if ( !v18 )
            v62 = 0LL;
          SortNode = GetSortNode((__int64)v20, (__int64)v12, v62, *(__int64 *)&cchSrc);
          if ( !SortNode )
            goto LABEL_95;
          v15 = (*((__int64 (__fastcall **)(PVOID, _QWORD, _WORD *, _QWORD, LPWSTR, int, LPVOID, LPARAM))SortNode + 29))(
                  SortNode,
                  v19 ^ 0x1000000,
                  v13,
                  v11,
                  lpDestStr,
                  cchDest,
                  v107,
                  v106);
          goto LABEL_48;
        }
        if ( !v20 )
        {
LABEL_29:
          v24 = qword_1802337D0;
          v25 = &surrogateLowerCasing;
          v15 = v11;
          if ( (v19 & 0x100) == 0 )
            v25 = &surrogateUpperCasing;
          v103 = (LPARAM)v25;
          if ( v11 && v13 && (!cchDest || lpDestStr) )
          {
            if ( (v19 & 0x300) != 0 )
            {
              if ( (int)v11 <= -1 )
                v15 = NlsStrLenW(v13) + 1;
              v26 = (v19 & 0x200) != 0;
              v16 = cchDest;
              if ( v26 )
                v24 = qword_1802337C8;
              if ( !cchDest )
                goto LABEL_49;
              if ( cchDest < v15 )
              {
                SetLastError_0(0x7Au);
                v15 = 0;
                goto LABEL_49;
              }
              v27 = 0LL;
              v28 = v15 == 0;
              if ( v15 <= 0 )
                goto LABEL_50;
              v29 = v13 + 1;
              v30 = v103;
              do
              {
                v31 = v13[v27];
                if ( v31 == -10239 )
                {
                  lpDestStr[v27] = -10239;
                  if ( v10 + 1 < v15 )
                  {
                    v93 = *v29;
                    v94 = v27 + 1;
                    if ( v93 >= *(_DWORD *)(v30 + 4) && v93 <= *(_DWORD *)(v30 + 8) )
                    {
                      ++v10;
                      ++v29;
                      ++v27;
                      lpDestStr[v94] = v93 + *(_WORD *)v30;
                    }
                  }
                }
                else
                {
                  lpDestStr[v27] = v31
                                 + *(_WORD *)(v24
                                            + 2LL
                                            * ((v31 & 0xF)
                                             + (unsigned int)*(unsigned __int16 *)(v24
                                                                                 + 2LL
                                                                                 * (((unsigned __int8)v31 >> 4)
                                                                                  + (unsigned int)*(unsigned __int16 *)(v24 + 2LL * HIBYTE(v31))))));
                }
                ++v10;
                ++v27;
                ++v29;
              }
              while ( v27 < v15 );
              LOWORD(v17) = v97;
            }
            else
            {
              SetLastError_0(0x3ECu);
              v15 = 0;
            }
          }
          else
          {
            SetLastError_0(0x57u);
            v15 = 0;
          }
LABEL_48:
          v16 = cchDest;
LABEL_49:
          v28 = v15 == 0;
LABEL_50:
          if ( !v28 )
          {
            if ( !v16 )
              return v15;
            v9 = lpDestStr;
            v17 &= 0x800u;
            v13 = lpDestStr;
            v11 = v15;
LABEL_53:
            if ( v17 != 2048 )
            {
              if ( !v17 )
                return v15;
LABEL_165:
              v49 = 1004;
              goto LABEL_96;
            }
            return ReverseBytes(v13, v11, v9, v16);
          }
          return 0;
        }
        if ( *v20 )
        {
          v50 = v20;
          v51 = 12;
          v52 = 10;
          do
          {
            if ( !v52 )
              break;
            v53 = *v50++ & 0xDF;
            --v52;
            v51 = (2 * v51) ^ v53;
          }
          while ( *v50 );
          v54 = 85;
          v55 = ((_BYTE)v51 + HIBYTE(v51)) & 0x7F;
          v56 = *((_QWORD *)qword_180233710 + v55);
          if ( v56 )
          {
            while ( 2 )
            {
              v57 = *(unsigned __int16 **)(v56 + 24);
              v58 = 85;
              v59 = pszSrc;
              LOWORD(v17) = v97;
              do
              {
                v60 = *v59;
                if ( !*v59 )
                  break;
                v61 = *v57;
                if ( !*v57 )
                  break;
                if ( (unsigned __int16)(v60 - 65) <= 0x19u )
                  v60 |= 0x20u;
                if ( (unsigned __int16)(v61 - 65) <= 0x19u )
                  v61 |= 0x20u;
                v55 = v60 - (unsigned int)v61;
                if ( (_DWORD)v55 )
                  goto LABEL_225;
                --v58;
                ++v59;
                ++v57;
              }
              while ( v58 > 0 );
              if ( !*v59 && !*v57 )
                goto LABEL_119;
              v55 = 0xFFFFFFFFLL;
              if ( *v59 )
                v55 = 1LL;
LABEL_225:
              v56 = *(_QWORD *)(v56 + 88);
              if ( v56 )
                continue;
              break;
            }
          }
          v89 = pszSrc;
          v90 = L"!x-sys-default-locale";
          do
          {
            v91 = *v89;
            if ( !(_WORD)v91 )
              break;
            v55 = *v90;
            if ( !(_WORD)v55 )
              break;
            if ( (unsigned __int16)(v91 - 65) <= 0x19u )
              LOWORD(v91) = v91 | 0x20;
            if ( (unsigned __int16)(v55 - 65) <= 0x19u )
              LOWORD(v55) = v55 | 0x20;
            v55 = (unsigned __int16)v91 - (unsigned int)(unsigned __int16)v55;
            if ( (_DWORD)v55 )
              goto LABEL_119;
            --v54;
            ++v89;
            ++v90;
          }
          while ( v54 > 0 );
          if ( !*v89 && !*v90 )
            v56 = GetSystemLocaleHashNode(v55, v90, v91, v89);
LABEL_119:
          if ( v56 )
            goto LABEL_29;
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          NamedLocaleHashNode = FindNamedLocaleHashNode((__int16 *)pszSrc);
          v64 = (unsigned int *)NamedLocaleHashNode;
          if ( !NamedLocaleHashNode )
            v64 = MakeNamedLocaleHashNode(pszSrc, 0);
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        else
        {
          v64 = (unsigned int *)gpInvLocHashN;
        }
        if ( v64 )
          goto LABEL_29;
LABEL_95:
        v49 = 87;
LABEL_96:
        SetLastError_0(v49);
        return 0;
      }
LABEL_172:
      v49 = 122;
      goto LABEL_96;
    }
    result = MapChineseJapanese(dwMapFlags & 0xBEFFF4FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
    v15 = result;
    if ( !result )
      return 0;
    if ( cchDest )
    {
      v9 = lpDestStr;
      v17 &= 0xF90FFFFF;
      v13 = lpDestStr;
      v97 = v17;
      v11 = result;
      goto LABEL_13;
    }
  }
  return result;
}
