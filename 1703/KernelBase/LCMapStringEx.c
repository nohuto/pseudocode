/*
 * XREFs of LCMapStringEx @ 0x18002A9F0
 * Callers:
 *     CharUpperBuffW @ 0x180027B40 (CharUpperBuffW.c)
 *     CharLowerW @ 0x180028A30 (CharLowerW.c)
 *     CharLowerBuffW @ 0x180028BE0 (CharLowerBuffW.c)
 *     CharUpperW @ 0x180028C50 (CharUpperW.c)
 *     LCMapStringW @ 0x18002A890 (LCMapStringW.c)
 *     DnsHostnameToComputerNameExW @ 0x1800DDF30 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     ReverseBytes @ 0x1800057C8 (ReverseBytes.c)
 *     IgnoreCharacters @ 0x1800058F4 (IgnoreCharacters.c)
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x1800214D4 (IsMinwinVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x180021B60 (QueryRegDefaultSortingVersion.c)
 *     SortGetToken @ 0x180023D28 (SortGetToken.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSortNodeFromToken @ 0x18002839C (GetSortNodeFromToken.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180030540 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     MapChineseJapanese @ 0x18006FBAC (MapChineseJapanese.c)
 *     IsDefaultVersion @ 0x180071E9C (IsDefaultVersion.c)
 *     SortGetHashCode @ 0x1800776EC (SortGetHashCode.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     GetInvariantSort @ 0x1800C0AC8 (GetInvariantSort.c)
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
  LPWSTR v9; // r15
  STRSAFE_LPCWSTR *v10; // rbx
  int v11; // r13d
  LPNLSVERSIONINFO v12; // rdi
  unsigned __int16 *v13; // rsi
  LPCWSTR v14; // r11
  int v15; // r12d
  int v16; // eax
  DWORD v17; // r14d
  unsigned int v18; // r15d
  __int64 *v19; // rax
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int64 v22; // rdi
  _DWORD *v23; // r8
  int v24; // eax
  __int64 v25; // rax
  unsigned __int16 *v26; // r10
  unsigned __int16 v27; // r9
  int v28; // ebx
  int result; // eax
  __int64 *p_dwNLSVersion; // rax
  __int128 v31; // xmm1
  __int64 v32; // rax
  int v33; // r10d
  __int16 v34; // dx
  _WORD *v35; // r9
  int i; // r8d
  __int16 v37; // cx
  const wchar_t *v38; // r15
  __int64 SortNodeFromToken; // r11
  unsigned __int16 *v40; // r9
  const wchar_t *v41; // r8
  wchar_t v42; // dx
  unsigned __int16 v43; // cx
  LPVOID v44; // r10
  const wchar_t *v45; // r9
  __int16 v46; // dx
  int v47; // r8d
  __int16 v48; // cx
  int v49; // r12d
  __int64 v50; // rcx
  __int64 v51; // rdi
  unsigned __int16 *v52; // r9
  int v53; // r10d
  const wchar_t *v54; // r8
  wchar_t v55; // dx
  unsigned __int16 v56; // cx
  int v57; // eax
  PVOID SortNode; // rax
  __int64 v59; // rax
  __int64 v60; // rdi
  int v61; // eax
  DWORD v62; // ecx
  DWORD v63; // ecx
  int v64; // eax
  int v65; // ecx
  __int64 v66; // rcx
  int RegDefaultSortingVersion; // eax
  int v68; // edx
  const wchar_t *v69; // rdx
  unsigned __int16 *v70; // r9
  unsigned __int16 v71; // cx
  wchar_t v72; // r8
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rbx
  __int64 v76; // rcx
  __int64 SystemLocaleHashNode; // rax
  int v78; // eax
  int v79; // ecx
  const wchar_t *v80; // r9
  const wchar_t *v81; // rdx
  wchar_t v82; // r8
  __int64 NamedLocaleHashNode; // rax
  int v84; // ecx
  unsigned __int16 v85; // cx
  int v86; // [rsp+30h] [rbp-D0h]
  const wchar_t *pszSrc; // [rsp+50h] [rbp-B0h]
  __int16 v88; // [rsp+58h] [rbp-A8h]
  LPNLSVERSIONINFO v89; // [rsp+70h] [rbp-90h]
  _DWORD *v90; // [rsp+70h] [rbp-90h]
  _QWORD v91[4]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v92[4]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v93[4]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v94[4]; // [rsp+D8h] [rbp-28h] BYREF
  LPNLSVERSIONINFO v95; // [rsp+F8h] [rbp-8h]
  PVOID Context; // [rsp+100h] [rbp+0h] BYREF
  LPARAM v97; // [rsp+108h] [rbp+8h] BYREF
  LPARAM v98; // [rsp+110h] [rbp+10h]
  __int128 v99; // [rsp+118h] [rbp+18h]
  __int128 v100; // [rsp+128h] [rbp+28h]

  v9 = lpDestStr;
  v10 = 0LL;
  v11 = cchSrc;
  v12 = lpVersionInformation;
  v13 = (unsigned __int16 *)lpSrcStr;
  pszSrc = lpLocaleName;
  v14 = lpLocaleName;
  v15 = 0;
  if ( (!cchSrc || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 )
    goto LABEL_148;
  v16 = cchDest;
  if ( cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_148;
  if ( lpSrcStr == lpDestStr )
  {
    LOBYTE(lpLocaleName) = (dwMapFlags & 0x300) != 0;
    if ( ((unsigned __int8)lpLocaleName & ((dwMapFlags & 0xF00000) == 0)) == 0 )
      goto LABEL_148;
    v16 = cchDest;
  }
  v17 = dwMapFlags & 0xBFFFFFFF;
  v88 = dwMapFlags;
  if ( (dwMapFlags & 0x26F40F06) == 0 )
  {
LABEL_169:
    v62 = 1004;
    goto LABEL_149;
  }
  if ( (dwMapFlags & 0x400) != 0 )
  {
    v17 ^= 0x8000000u;
    v98 = sortHandle;
    v95 = lpVersionInformation;
    if ( sortHandle )
    {
      if ( v14 || lpVersionInformation )
        goto LABEL_148;
    }
    else if ( lpVersionInformation )
    {
      if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
        goto LABEL_176;
LABEL_59:
      if ( sortHandle )
      {
        SortNodeFromToken = GetSortNodeFromToken(sortHandle);
        goto LABEL_87;
      }
      if ( v12->dwNLSVersionInfoSize < 0x20 )
        p_dwNLSVersion = &NLS_GUID_NULL;
      else
        p_dwNLSVersion = (__int64 *)&v12[1].dwNLSVersion;
      v31 = *(_OWORD *)p_dwNLSVersion;
      v32 = *p_dwNLSVersion - NLS_GUID_NULL;
      v99 = v31;
      if ( !v32 )
        v32 = *((_QWORD *)&v99 + 1);
      if ( v32 )
      {
        pszSrc = 0LL;
        if ( v12->dwNLSVersion - 393728 > 0xFEF9FDFF
          && !(unsigned int)IsMinwinVersion((__int64)v12, *(__int64 *)&dwMapFlags) )
        {
          SetLastError_0(0x57u);
          goto LABEL_148;
        }
        goto LABEL_133;
      }
      v33 = 85;
      if ( v14 )
      {
        if ( !*v14 )
        {
          if ( !g_definedDefaultSortVersion )
          {
            v92[0] = 32LL;
            memset(&v92[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v92);
              v68 = HIDWORD(v92[0]);
              if ( !RegDefaultSortingVersion )
                v68 = 256;
              HIDWORD(v92[0]) = v68;
              dword_18021806C = v68 | 0xFF;
              dword_180218070 = v68 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              v12 = v95;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v14 = pszSrc;
            v33 = 85;
          }
          if ( ((dword_18021806C ^ v12->dwNLSVersion) & 0xFFFFFF00) == 0 )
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
            v44 = lpReserved;
            goto LABEL_87;
          }
LABEL_68:
          if ( v14 )
          {
            v34 = 12;
            v35 = v14;
            for ( i = 10; *v35; v34 = (2 * v34) ^ v37 )
            {
              if ( !i )
                break;
              v37 = *v35++ & 0xDF;
              --i;
            }
            v38 = pszSrc;
            SortNodeFromToken = g_pSortHash[(((unsigned __int8)BYTE1(v12->dwNLSVersion) ^ (unsigned __int8)v34)
                                           + ((unsigned __int16)((v12->dwNLSVersion >> 8) ^ v34) >> 8)) & 0x7F];
            if ( !SortNodeFromToken )
              goto LABEL_163;
            while ( (v12->dwNLSVersion & 0xFFFFFF00) != (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
            {
LABEL_158:
              SortNodeFromToken = *(_QWORD *)(SortNodeFromToken + 8);
              if ( !SortNodeFromToken )
                goto LABEL_85;
            }
            v40 = (unsigned __int16 *)(SortNodeFromToken + 16);
            v41 = pszSrc;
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
                goto LABEL_157;
              --v33;
              ++v41;
              ++v40;
            }
            while ( v33 > 0 );
            if ( *v41 || *v40 )
            {
LABEL_157:
              v33 = 85;
              goto LABEL_158;
            }
LABEL_85:
            if ( SortNodeFromToken )
            {
LABEL_86:
              v44 = lpReserved;
LABEL_87:
              if ( !SortNodeFromToken )
                goto LABEL_148;
              v28 = cchDest;
              v9 = lpDestStr;
              result = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, _QWORD, LPWSTR, int, LPVOID, LPARAM))(SortNodeFromToken + 224))(
                         SortNodeFromToken,
                         v17 & 0xFFFFF3FF,
                         v13,
                         (unsigned int)v11,
                         lpDestStr,
                         cchDest,
                         v44,
                         v98);
              goto LABEL_89;
            }
LABEL_163:
            SortNodeFromToken = MakeSortHashNode(v38, (__int64)v12, 0LL);
            goto LABEL_86;
          }
LABEL_133:
          for ( SortNodeFromToken = g_pSortGuidHash[((unsigned __int8)v12[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v12->dwNLSVersion)) & 0x7F];
                SortNodeFromToken;
                SortNodeFromToken = *(_QWORD *)(SortNodeFromToken + 192) )
          {
            if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(SortNodeFromToken + 216) & 0xFFFFFF00) )
            {
              v59 = *(_QWORD *)&v12[1].dwNLSVersion - *(_QWORD *)(SortNodeFromToken + 200);
              if ( !v59 )
                v59 = *(_QWORD *)&v12[2].dwNLSVersionInfoSize - *(_QWORD *)(SortNodeFromToken + 208);
              if ( !v59 )
                break;
            }
          }
          v38 = pszSrc;
          goto LABEL_85;
        }
        if ( *v14 != 33 )
          goto LABEL_68;
        v69 = L"!x-sys-default-locale";
        v70 = (unsigned __int16 *)v14;
        do
        {
          v71 = *v70;
          if ( !*v70 )
            break;
          v72 = *v69;
          if ( !*v69 )
            break;
          if ( (unsigned __int16)(v71 - 65) <= 0x19u )
            v71 |= 0x20u;
          if ( (unsigned __int16)(v72 - 65) <= 0x19u )
            v72 |= 0x20u;
          if ( v71 != v72 )
            goto LABEL_205;
          --v33;
          ++v70;
          ++v69;
        }
        while ( v33 > 0 );
        if ( *v70 || *v69 )
        {
LABEL_205:
          v33 = 85;
          goto LABEL_68;
        }
        if ( (unsigned int)IsDefaultVersion(v12) )
        {
          SortNodeFromToken = g_pSystemDefaultSort;
          if ( !g_pSystemDefaultSort )
          {
            v75 = DefaultSortVersion(v74, v73);
            SystemLocaleHashNode = GetSystemLocaleHashNode(v76);
            g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v75, 0LL);
            SortNodeFromToken = g_pSystemDefaultSort;
            if ( !g_pSystemDefaultSort )
            {
              SortNodeFromToken = GetInvariantSort();
              g_pSystemDefaultSort = SortNodeFromToken;
            }
          }
          v44 = lpReserved;
          goto LABEL_87;
        }
        v14 = *(LPCWSTR *)(GetSystemLocaleHashNode(v74) + 24);
      }
      else
      {
        v66 = *(_QWORD *)(GetCurrentNlsCache(lpLocaleName) + 16);
        if ( !v66 )
          goto LABEL_148;
        v14 = *(LPCWSTR *)(v66 + 24);
      }
      pszSrc = v14;
      goto LABEL_205;
    }
    if ( !g_definedDefaultSortVersion )
    {
      v91[0] = 32LL;
      memset(&v91[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        v64 = QueryRegDefaultSortingVersion((__int64)v91);
        v65 = HIDWORD(v91[0]);
        if ( !v64 )
          v65 = 256;
        HIDWORD(v91[0]) = v65;
        dword_18021806C = v65 | 0xFF;
        dword_180218070 = v65 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v14 = pszSrc;
    }
    v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v95 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_59;
  }
  if ( (dwMapFlags & 0x20000000) != 0 )
  {
    if ( lpDestStr && v16 == 8 && !cchSrc && !lpSrcStr && (dwMapFlags & 0x9FFFFFFF) == 0 )
      return SortGetToken(v14, (unsigned int *)lpDestStr, (__int64)lpVersionInformation);
    goto LABEL_148;
  }
  if ( (dwMapFlags & 0x40000) != 0 )
  {
    if ( lpDestStr && v16 == 4 )
      return SortGetHashCode(v14, (__int64)lpDestStr, (__int64)lpVersionInformation, v86, sortHandle);
    goto LABEL_148;
  }
  if ( (dwMapFlags & 6) != 0 )
  {
    v28 = cchDest;
    result = IgnoreCharacters(dwMapFlags & 0xBFFFF7FF, (__int64)lpSrcStr, cchSrc, (__int64)lpDestStr, cchDest);
LABEL_89:
    v11 = result;
    if ( !result )
      return 0;
    if ( v28 && (v17 & 0x800) != 0 )
    {
      v13 = v9;
      return ReverseBytes(v13, v11, (__int64)v9, v28);
    }
    return result;
  }
  if ( (dwMapFlags & 0x6F00000) == 0 )
  {
LABEL_13:
    if ( (v17 & 0x300) == 0 )
    {
      v28 = cchDest;
      goto LABEL_51;
    }
    v18 = v17 & 0xFFFFF7FF;
    v97 = sortHandle;
    v89 = lpVersionInformation;
    if ( sortHandle )
    {
      if ( pszSrc || lpVersionInformation )
        goto LABEL_148;
      goto LABEL_16;
    }
    if ( !lpVersionInformation )
    {
LABEL_16:
      if ( !g_definedDefaultSortVersion )
      {
        v93[0] = 32LL;
        memset(&v93[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v93) )
          {
            v61 = HIDWORD(v93[0]);
          }
          else
          {
            v61 = 256;
            HIDWORD(v93[0]) = 256;
          }
          dword_18021806C = v61 | 0xFF;
          dword_180218070 = v61 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      v89 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
      goto LABEL_18;
    }
    if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
    {
LABEL_18:
      if ( ((v18 - 256) & 0xFFFFFEFF) == 0 )
      {
        if ( !v12 )
          goto LABEL_22;
        if ( !g_definedDefaultSortVersion )
        {
          v94[0] = 32LL;
          memset(&v94[1], 0, 24);
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          if ( !g_definedDefaultSortVersion )
          {
            v78 = QueryRegDefaultSortingVersion((__int64)v94);
            v79 = HIDWORD(v94[0]);
            if ( !v78 )
              v79 = 256;
            HIDWORD(v94[0]) = v79;
            dword_18021806C = v79 | 0xFF;
            dword_180218070 = v79 | 0xFF;
            _InterlockedExchange(&g_definedDefaultSortVersion, 1);
            v12 = v89;
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        if ( ((dword_18021806C ^ v12->dwNLSVersion) & 0xFFFFFF00) == 0 )
        {
LABEL_22:
          if ( v12->dwNLSVersionInfoSize < 0x20 )
            v19 = &NLS_GUID_NULL;
          else
            v19 = (__int64 *)&v12[1].dwNLSVersion;
          v20 = *(_OWORD *)v19;
          v21 = *v19 - NLS_GUID_NULL;
          v100 = v20;
          if ( !v21 )
            v21 = *((_QWORD *)&v100 + 1);
          if ( !v21 )
          {
            if ( !pszSrc )
              goto LABEL_28;
            if ( *pszSrc )
            {
              v45 = pszSrc;
              v46 = 12;
              v47 = 10;
              do
              {
                if ( !v47 )
                  break;
                v48 = *v45++ & 0xDF;
                --v47;
                v46 = (2 * v46) ^ v48;
              }
              while ( *v45 );
              v49 = 85;
              v50 = ((_BYTE)v46 + HIBYTE(v46)) & 0x7F;
              v51 = *((_QWORD *)qword_18021A4D0 + v50);
              if ( v51 )
              {
                while ( 2 )
                {
                  v52 = *(unsigned __int16 **)(v51 + 24);
                  v53 = 85;
                  v54 = pszSrc;
                  LOWORD(v17) = v88;
                  do
                  {
                    v55 = *v54;
                    if ( !*v54 )
                      break;
                    v56 = *v52;
                    if ( !*v52 )
                      break;
                    if ( (unsigned __int16)(v55 - 65) <= 0x19u )
                      v55 |= 0x20u;
                    if ( (unsigned __int16)(v56 - 65) <= 0x19u )
                      v56 |= 0x20u;
                    v50 = v55 - (unsigned int)v56;
                    if ( (_DWORD)v50 )
                      goto LABEL_166;
                    --v53;
                    ++v54;
                    ++v52;
                  }
                  while ( v53 > 0 );
                  if ( !*v54 && !*v52 )
                    goto LABEL_117;
                  v50 = 0xFFFFFFFFLL;
                  if ( *v54 )
                    v50 = 1LL;
LABEL_166:
                  v51 = *(_QWORD *)(v51 + 88);
                  if ( v51 )
                    continue;
                  break;
                }
              }
              v80 = pszSrc;
              v81 = L"!x-sys-default-locale";
              do
              {
                v82 = *v80;
                if ( !*v80 )
                  break;
                v50 = *v81;
                if ( !(_WORD)v50 )
                  break;
                if ( (unsigned __int16)(v82 - 65) <= 0x19u )
                  v82 |= 0x20u;
                if ( (unsigned __int16)(v50 - 65) <= 0x19u )
                  LOWORD(v50) = v50 | 0x20;
                v50 = v82 - (unsigned int)(unsigned __int16)v50;
                if ( (_DWORD)v50 )
                  goto LABEL_117;
                --v49;
                ++v80;
                ++v81;
              }
              while ( v49 > 0 );
              if ( !*v80 && !*v81 )
                v51 = GetSystemLocaleHashNode(v50);
LABEL_117:
              if ( v51 )
                goto LABEL_28;
              RtlAcquireSRWLockExclusive(&gTblPtrsLock);
              NamedLocaleHashNode = FindNamedLocaleHashNode(pszSrc);
              v60 = NamedLocaleHashNode;
              if ( !NamedLocaleHashNode )
                v60 = MakeNamedLocaleHashNode(pszSrc);
              RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            }
            else
            {
              v60 = gpInvLocHashN;
            }
            if ( !v60 )
              goto LABEL_148;
LABEL_28:
            v22 = qword_18021A590;
            v23 = &surrogateLowerCasing;
            v15 = v11;
            if ( (v18 & 0x100) == 0 )
              v23 = &surrogateUpperCasing;
            v90 = v23;
            if ( v11 && v13 && ((v24 = cchDest) == 0 || lpDestStr) )
            {
              if ( (v18 & 0x300) != 0 )
              {
                if ( v11 <= -1 )
                {
                  v57 = NlsStrLenW(v13);
                  v23 = v90;
                  v15 = v57 + 1;
                  v24 = cchDest;
                }
                if ( (v18 & 0x200) != 0 )
                  v22 = qword_18021A588;
                if ( !v24 )
                  goto LABEL_47;
                if ( v24 >= v15 )
                {
                  v25 = 0LL;
                  if ( v15 > 0 )
                  {
                    v26 = v13 + 1;
                    do
                    {
                      v27 = v13[v25];
                      if ( v27 == 0xD801 )
                      {
                        lpDestStr[v25] = -10239;
                        if ( (int)v10 + 1 < v15 )
                        {
                          v84 = *v26;
                          if ( v84 >= v23[1] && v84 <= v23[2] )
                          {
                            v85 = v13[++v25];
                            ++v26;
                            LODWORD(v10) = (_DWORD)v10 + 1;
                            lpDestStr[v25] = *(_WORD *)v23 + v85;
                          }
                        }
                      }
                      else
                      {
                        lpDestStr[v25] = v27
                                       + *(_WORD *)(v22
                                                  + 2LL
                                                  * ((v27 & 0xF)
                                                   + (unsigned int)*(unsigned __int16 *)(v22
                                                                                       + 2LL
                                                                                       * (((unsigned __int8)v27 >> 4)
                                                                                        + (unsigned int)*(unsigned __int16 *)(v22 + 2LL * HIBYTE(v27))))));
                      }
                      v23 = v90;
                      LODWORD(v10) = (_DWORD)v10 + 1;
                      ++v25;
                      ++v26;
                    }
                    while ( v25 < v15 );
                    LOWORD(v17) = v88;
                  }
                  goto LABEL_47;
                }
                v63 = 122;
              }
              else
              {
                v63 = 1004;
              }
            }
            else
            {
              v63 = 87;
            }
            SetLastError_0(v63);
            v15 = 0;
LABEL_47:
            v28 = cchDest;
            goto LABEL_48;
          }
        }
      }
      if ( sortHandle )
        v10 = (STRSAFE_LPCWSTR *)&v97;
      SortNode = GetSortNode((__int64)pszSrc, (__int64)v12, v10);
      if ( SortNode )
      {
        v28 = cchDest;
        v15 = (*((__int64 (__fastcall **)(PVOID, _QWORD, unsigned __int16 *, _QWORD, LPWSTR, int, LPVOID, LPARAM))SortNode
               + 29))(
                SortNode,
                v18 ^ 0x1000000,
                v13,
                (unsigned int)v11,
                lpDestStr,
                cchDest,
                lpReserved,
                v97);
LABEL_48:
        if ( v15 )
        {
          if ( !v28 )
            return v15;
          v9 = lpDestStr;
          v17 &= 0x800u;
          v13 = lpDestStr;
          v11 = v15;
LABEL_51:
          if ( v17 != 2048 )
          {
            if ( !v17 )
              return v15;
            goto LABEL_169;
          }
          return ReverseBytes(v13, v11, (__int64)v9, v28);
        }
        return 0;
      }
LABEL_148:
      v62 = 87;
LABEL_149:
      SetLastError_0(v62);
      return 0;
    }
LABEL_176:
    v62 = 122;
    goto LABEL_149;
  }
  result = MapChineseJapanese(dwMapFlags & 0xBEFFF4FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, v16);
  v15 = result;
  if ( !result )
    return 0;
  if ( cchDest )
  {
    v17 &= 0xF90FFFFF;
    v13 = lpDestStr;
    v88 = v17;
    v11 = result;
    goto LABEL_13;
  }
  return result;
}
