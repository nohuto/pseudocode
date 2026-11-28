/*
 * XREFs of LCMapStringEx @ 0x1800384E0
 * Callers:
 *     CharLowerW @ 0x180036150 (CharLowerW.c)
 *     CharUpperBuffW @ 0x1800366B0 (CharUpperBuffW.c)
 *     CharUpperW @ 0x180036810 (CharUpperW.c)
 *     CharLowerBuffW @ 0x180036BD0 (CharLowerBuffW.c)
 *     LCMapStringW @ 0x180038380 (LCMapStringW.c)
 *     DnsHostnameToComputerNameExW @ 0x1800C8320 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     ReverseBytes @ 0x180006D98 (ReverseBytes.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     SortGetToken @ 0x18001F308 (SortGetToken.c)
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001F748 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18001F77C (IsDefaultVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x18001FEB8 (QueryRegDefaultSortingVersion.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     GetInvariantSort @ 0x180035D5C (GetInvariantSort.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     GetSortNodeFromToken @ 0x1800392BC (GetSortNodeFromToken.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x18003DD50 (FindNamedLocaleHashNode.c)
 *     MapChineseJapanese @ 0x180070130 (MapChineseJapanese.c)
 *     SortGetHashCode @ 0x1800742CC (SortGetHashCode.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     IgnoreCharacters @ 0x1800A8DDC (IgnoreCharacters.c)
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
  STRSAFE_LPCWSTR *v9; // rbx
  unsigned int v10; // r10d
  LPNLSVERSIONINFO v11; // r12
  unsigned __int16 *v12; // r14
  int result; // eax
  WCHAR *v14; // r11
  DWORD v15; // esi
  LPARAM v16; // rcx
  unsigned int v17; // edx
  int v18; // edi
  __int64 *v19; // rax
  __int128 v20; // xmm0
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // r11
  _DWORD *v24; // r12
  __int64 v25; // r10
  bool v26; // zf
  unsigned __int16 *v27; // r9
  unsigned __int16 v28; // r8
  LPARAM v29; // rax
  __int64 *p_dwNLSVersion; // rax
  __int128 v31; // xmm0
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // edx
  WCHAR *v35; // r9
  int i; // r8d
  int v37; // ecx
  char *InvariantSort; // rbx
  wchar_t *v39; // r8
  unsigned __int16 *v40; // r9
  int j; // r11d
  wchar_t v42; // dx
  unsigned __int16 v43; // cx
  wchar_t *v44; // r9
  int v45; // edx
  int v46; // r8d
  int v47; // ecx
  unsigned int *NamedLocaleHashNode; // r12
  unsigned __int16 *v49; // r9
  int v50; // r10d
  wchar_t *v51; // r8
  wchar_t v52; // dx
  unsigned __int16 v53; // cx
  __int64 SortNodeFromToken; // rax
  __int64 (__fastcall **SortNode)(PVOID, __int64, unsigned __int16 *, _QWORD, LPWSTR, int, LPVOID, LPARAM); // rax
  __int64 v56; // rdx
  __int64 v57; // rax
  int v58; // eax
  int v59; // eax
  int v60; // ecx
  DWORD v61; // ecx
  __int64 v62; // rcx
  int RegDefaultSortingVersion; // eax
  int v64; // edx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rbx
  __int64 v69; // rcx
  __int64 SystemLocaleHashNode; // rax
  int v71; // eax
  int v72; // ecx
  __int64 v73; // rcx
  int v74; // ecx
  unsigned __int16 v75; // ax
  int v76; // [rsp+30h] [rbp-D0h]
  int v77; // [rsp+50h] [rbp-B0h]
  unsigned int v78; // [rsp+54h] [rbp-ACh]
  int v79; // [rsp+54h] [rbp-ACh]
  wchar_t *pszSrc; // [rsp+58h] [rbp-A8h]
  _QWORD v81[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v82[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v83[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v84[4]; // [rsp+C0h] [rbp-40h] BYREF
  LPNLSVERSIONINFO v85; // [rsp+E0h] [rbp-20h]
  PVOID Context; // [rsp+E8h] [rbp-18h] BYREF
  LPNLSVERSIONINFO v87; // [rsp+F0h] [rbp-10h]
  LPARAM v88; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v89; // [rsp+100h] [rbp+0h]
  LPARAM v90; // [rsp+108h] [rbp+8h]
  __int128 v91; // [rsp+110h] [rbp+10h]
  __int128 v92; // [rsp+120h] [rbp+20h]

  v9 = 0LL;
  v10 = cchSrc;
  v11 = lpVersionInformation;
  v12 = (unsigned __int16 *)lpSrcStr;
  v89 = lpReserved;
  result = 0;
  v77 = cchSrc;
  pszSrc = (wchar_t *)lpLocaleName;
  v14 = (WCHAR *)lpLocaleName;
  if ( (!cchSrc || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 || cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_145;
  if ( lpSrcStr != lpDestStr )
    goto LABEL_7;
  LOBYTE(lpLocaleName) = (dwMapFlags & 0x300) != 0;
  if ( ((unsigned __int8)lpLocaleName & ((dwMapFlags & 0xF00000) == 0)) == 0 )
  {
LABEL_145:
    SetLastError_0(0x57u);
    return 0;
  }
  result = 0;
LABEL_7:
  v15 = dwMapFlags & 0xBFFFFFFF;
  if ( (dwMapFlags & 0x26F40F06) == 0 )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  if ( (dwMapFlags & 0x400) != 0 )
  {
    v29 = sortHandle;
    v15 ^= 0x8000000u;
    v90 = sortHandle;
    v85 = lpVersionInformation;
    if ( sortHandle )
    {
      if ( v14 || lpVersionInformation )
        goto LABEL_173;
    }
    else if ( lpVersionInformation )
    {
      lpLocaleName = (LPCWSTR)lpVersionInformation->dwNLSVersionInfoSize;
      if ( (_DWORD)lpLocaleName != 32 && (_DWORD)lpLocaleName != 12 )
        goto LABEL_202;
LABEL_57:
      if ( v29 )
      {
        SortNodeFromToken = GetSortNodeFromToken(v29);
LABEL_120:
        InvariantSort = (char *)SortNodeFromToken;
        goto LABEL_121;
      }
      if ( v11->dwNLSVersionInfoSize < 0x20 )
        p_dwNLSVersion = &NLS_GUID_NULL;
      else
        p_dwNLSVersion = (__int64 *)&v11[1].dwNLSVersion;
      v31 = *(_OWORD *)p_dwNLSVersion;
      v32 = *p_dwNLSVersion;
      v91 = v31;
      v33 = v32 - NLS_GUID_NULL;
      if ( !v33 )
        v33 = *((_QWORD *)&v91 + 1);
      if ( v33 )
      {
        pszSrc = 0LL;
        if ( v11->dwNLSVersion - 393728 > 0xFEF9FDFF )
        {
          if ( !(unsigned int)IsMinwinVersion((__int64)v11, *(__int64 *)&dwMapFlags) )
          {
            SetLastError_0(0x57u);
            goto LABEL_173;
          }
          v10 = v77;
        }
        goto LABEL_133;
      }
      if ( v14 )
      {
        if ( !*v14 )
        {
          if ( !g_definedDefaultSortVersion )
          {
            v82[0] = 32LL;
            memset(&v82[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v82);
              v64 = HIDWORD(v82[0]);
              if ( !RegDefaultSortingVersion )
                v64 = 256;
              HIDWORD(v82[0]) = v64;
              dword_1801F103C = v64 | 0xFF;
              dword_1801F1040 = v64 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              v11 = v85;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v10 = v77;
            v14 = pszSrc;
          }
          if ( ((dword_1801F103C ^ v11->dwNLSVersion) & 0xFFFFFF00) == 0 )
          {
            InvariantSort = (char *)g_pInvariantSort;
            Context = (PVOID)g_pInvariantSort;
            if ( g_pInvariantSort )
            {
LABEL_84:
              result = (*((__int64 (__fastcall **)(char *, _QWORD, unsigned __int16 *, _QWORD, LPWSTR, int, LPVOID, LPARAM))InvariantSort
                        + 28))(
                         InvariantSort,
                         v15 & 0xFFFFF3FF,
                         v12,
                         v10,
                         lpDestStr,
                         cchDest,
                         v89,
                         v90);
              v10 = result;
              if ( !result )
                return 0;
LABEL_85:
              if ( !cchDest || (v15 & 0x800) == 0 )
                return result;
              v12 = lpDestStr;
              return ReverseBytes(v12, v10, (__int64)lpDestStr, cchDest);
            }
            RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, &Context);
            v10 = v77;
            InvariantSort = (char *)Context;
LABEL_121:
            if ( !InvariantSort )
              goto LABEL_173;
            goto LABEL_84;
          }
LABEL_66:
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
            InvariantSort = (char *)g_pSortHash[(((unsigned __int8)BYTE1(v11->dwNLSVersion) ^ (unsigned __int8)v34)
                                               + ((unsigned __int16)((v11->dwNLSVersion >> 8) ^ v34) >> 8)) & 0x7F];
            if ( InvariantSort )
            {
              do
              {
                if ( (v11->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)InvariantSort + 54) & 0xFFFFFF00) )
                {
                  v39 = pszSrc;
                  v40 = (unsigned __int16 *)(InvariantSort + 16);
                  for ( j = 85; j > 0; --j )
                  {
                    v42 = *v39;
                    if ( !*v39 )
                      break;
                    v43 = *v40;
                    if ( !*v40 )
                      break;
                    if ( (unsigned __int16)(v42 - 65) <= 0x19u )
                      v42 |= 0x20u;
                    if ( (unsigned __int16)(v43 - 65) <= 0x19u )
                      v43 |= 0x20u;
                    if ( v42 != v43 )
                      goto LABEL_152;
                    ++v39;
                    ++v40;
                  }
                  if ( !*v39 && !*v40 )
                    break;
                }
LABEL_152:
                InvariantSort = (char *)*((_QWORD *)InvariantSort + 1);
              }
              while ( InvariantSort );
LABEL_83:
              if ( InvariantSort )
                goto LABEL_84;
              goto LABEL_156;
            }
            goto LABEL_156;
          }
LABEL_133:
          InvariantSort = (char *)g_pSortGuidHash[(v11[1].dwNLSVersion ^ (v11->dwNLSVersion >> 8)) & 0x7F];
          if ( InvariantSort )
          {
            do
            {
              if ( (v11->dwNLSVersion & 0xFFFFFF00) == (*((_DWORD *)InvariantSort + 54) & 0xFFFFFF00) )
              {
                v57 = *(_QWORD *)&v11[1].dwNLSVersion - *((_QWORD *)InvariantSort + 25);
                if ( !v57 )
                  v57 = *(_QWORD *)&v11[2].dwNLSVersionInfoSize - *((_QWORD *)InvariantSort + 26);
                if ( !v57 )
                  break;
              }
              InvariantSort = (char *)*((_QWORD *)InvariantSort + 24);
            }
            while ( InvariantSort );
            goto LABEL_83;
          }
LABEL_156:
          SortNodeFromToken = MakeSortHashNode(pszSrc, (__int64)v11, 0LL);
          v10 = v77;
          goto LABEL_120;
        }
        if ( *v14 != 33 )
          goto LABEL_66;
        if ( (unsigned int)NlsCompareInvariantNoCase(v14, L"!x-sys-default-locale", 85) )
        {
          v14 = pszSrc;
        }
        else
        {
          if ( (unsigned int)IsDefaultVersion((__int64)v11, v65) )
          {
            InvariantSort = (char *)g_pSystemDefaultSort;
            if ( !g_pSystemDefaultSort )
            {
              v68 = DefaultSortVersion(v67, v66);
              SystemLocaleHashNode = GetSystemLocaleHashNode(v69);
              g_pSystemDefaultSort = (__int64)GetSortNode(*(wchar_t **)(SystemLocaleHashNode + 24), v68, 0LL);
              InvariantSort = (char *)g_pSystemDefaultSort;
              if ( !g_pSystemDefaultSort )
              {
                InvariantSort = (char *)GetInvariantSort();
                g_pSystemDefaultSort = (__int64)InvariantSort;
              }
            }
            v10 = v77;
            goto LABEL_121;
          }
          v14 = *(WCHAR **)(GetSystemLocaleHashNode(v67) + 24);
          pszSrc = v14;
        }
      }
      else
      {
        v62 = *(_QWORD *)(GetCurrentNlsCache(lpLocaleName) + 16);
        if ( !v62 )
          goto LABEL_173;
        v14 = *(WCHAR **)(v62 + 24);
        pszSrc = v14;
      }
      v10 = v77;
      goto LABEL_66;
    }
    if ( !g_definedDefaultSortVersion )
    {
      v81[0] = 32LL;
      memset(&v81[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        v59 = QueryRegDefaultSortingVersion((__int64)v81);
        v60 = HIDWORD(v81[0]);
        if ( !v59 )
          v60 = 256;
        HIDWORD(v81[0]) = v60;
        dword_1801F103C = v60 | 0xFF;
        dword_1801F1040 = v60 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v10 = v77;
      v29 = sortHandle;
      v14 = pszSrc;
    }
    v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v85 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_57;
  }
  if ( (dwMapFlags & 0x20000000) != 0 )
  {
    if ( lpDestStr && cchDest == 8 && !cchSrc && !lpSrcStr && (dwMapFlags & 0x9FFFFFFF) == 0 )
      return SortGetToken(v14, (unsigned int *)lpDestStr, (__int64)lpVersionInformation);
    goto LABEL_173;
  }
  if ( (dwMapFlags & 0x40000) != 0 )
  {
    if ( lpDestStr && cchDest == 4 )
      return SortGetHashCode(v14, (__int64)lpDestStr, (__int64)lpVersionInformation, v76, sortHandle);
    goto LABEL_173;
  }
  if ( (dwMapFlags & 6) != 0 )
  {
    result = IgnoreCharacters(dwMapFlags & 0xBFFFF7FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
    v10 = result;
    if ( !result )
      return 0;
    goto LABEL_85;
  }
  if ( (dwMapFlags & 0x6F00000) != 0 )
  {
    result = MapChineseJapanese(dwMapFlags & 0xBEFFF4FF, (_DWORD)lpSrcStr, cchSrc, (_DWORD)lpDestStr, cchDest);
    if ( !result )
      return 0;
    if ( !cchDest )
      return result;
    v14 = pszSrc;
    v12 = lpDestStr;
    v10 = result;
    v77 = result;
    v15 &= 0xF90FFFFF;
  }
  if ( (v15 & 0x300) == 0 )
    goto LABEL_50;
  v16 = sortHandle;
  v17 = v15 & 0xFFFFF7FF;
  v88 = sortHandle;
  v87 = lpVersionInformation;
  v18 = 1;
  v78 = v15 & 0xFFFFF7FF;
  if ( sortHandle )
  {
    if ( v14 || lpVersionInformation )
      goto LABEL_173;
    goto LABEL_16;
  }
  if ( lpVersionInformation )
  {
    if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
      goto LABEL_18;
LABEL_202:
    v61 = 122;
    goto LABEL_174;
  }
LABEL_16:
  if ( !g_definedDefaultSortVersion )
  {
    v83[0] = 32LL;
    memset(&v83[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v83) )
      {
        v58 = HIDWORD(v83[0]);
      }
      else
      {
        v58 = 256;
        HIDWORD(v83[0]) = 256;
      }
      dword_1801F103C = v58 | 0xFF;
      dword_1801F1040 = v58 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    v17 = v15 & 0xFFFFF7FF;
    v16 = sortHandle;
  }
  v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
  v87 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_18:
  if ( ((v17 - 256) & 0xFFFFFEFF) != 0 )
    goto LABEL_126;
  if ( v11 )
  {
    if ( !g_definedDefaultSortVersion )
    {
      v84[0] = 32LL;
      memset(&v84[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        v71 = QueryRegDefaultSortingVersion((__int64)v84);
        v72 = HIDWORD(v84[0]);
        if ( !v71 )
          v72 = 256;
        HIDWORD(v84[0]) = v72;
        dword_1801F103C = v72 | 0xFF;
        dword_1801F1040 = v72 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v11 = v87;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      LOWORD(v17) = v15 & 0xF7FF;
      v16 = sortHandle;
    }
    if ( ((dword_1801F103C ^ v11->dwNLSVersion) & 0xFFFFFF00) != 0 )
      goto LABEL_126;
  }
  if ( v11->dwNLSVersionInfoSize < 0x20 )
    v19 = &NLS_GUID_NULL;
  else
    v19 = (__int64 *)&v11[1].dwNLSVersion;
  v20 = *(_OWORD *)v19;
  v21 = *v19;
  v92 = v20;
  v22 = v21 - NLS_GUID_NULL;
  if ( !v22 )
    v22 = *((_QWORD *)&v92 + 1);
  if ( v22 )
  {
LABEL_126:
    if ( v16 )
      v9 = (STRSAFE_LPCWSTR *)&v88;
    SortNode = (__int64 (__fastcall **)(PVOID, __int64, unsigned __int16 *, _QWORD, LPWSTR, int, LPVOID, LPARAM))GetSortNode(pszSrc, (__int64)v11, v9);
    if ( SortNode )
    {
      v56 = v78;
      LODWORD(v56) = v78 ^ 0x1000000;
      result = SortNode[29](SortNode, v56, v12, (unsigned int)v77, lpDestStr, cchDest, v89, v88);
      goto LABEL_46;
    }
LABEL_173:
    v61 = 87;
LABEL_174:
    SetLastError_0(v61);
    return 0;
  }
  if ( pszSrc )
  {
    if ( *pszSrc )
    {
      v44 = pszSrc;
      v45 = 12;
      v46 = 10;
      do
      {
        if ( !v46 )
          break;
        v47 = *v44++ & 0xDF;
        --v46;
        v45 = (2 * v45) ^ v47;
      }
      while ( *v44 );
      NamedLocaleHashNode = (unsigned int *)*((_QWORD *)qword_1801F3330 + (((_BYTE)v45 + BYTE1(v45)) & 0x7F));
      if ( NamedLocaleHashNode )
      {
        while ( 2 )
        {
          v49 = (unsigned __int16 *)*((_QWORD *)NamedLocaleHashNode + 3);
          v50 = 85;
          v51 = pszSrc;
          do
          {
            v52 = *v51;
            if ( !*v51 )
              break;
            v53 = *v49;
            if ( !*v49 )
              break;
            if ( (unsigned __int16)(v52 - 65) <= 0x19u )
              v52 |= 0x20u;
            if ( (unsigned __int16)(v53 - 65) <= 0x19u )
              v53 |= 0x20u;
            if ( v52 != v53 )
              goto LABEL_160;
            --v50;
            ++v51;
            ++v49;
          }
          while ( v50 > 0 );
          if ( !*v51 && !*v49 )
            goto LABEL_112;
LABEL_160:
          NamedLocaleHashNode = (unsigned int *)*((_QWORD *)NamedLocaleHashNode + 11);
          if ( NamedLocaleHashNode )
            continue;
          break;
        }
      }
      if ( !(unsigned int)NlsCompareInvariantNoCase(pszSrc, L"!x-sys-default-locale", 85) )
        NamedLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode(v73);
LABEL_112:
      if ( !NamedLocaleHashNode )
      {
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(pszSrc);
        if ( !NamedLocaleHashNode )
          NamedLocaleHashNode = MakeNamedLocaleHashNode(pszSrc, 0);
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      LOWORD(v17) = v15 & 0xF7FF;
    }
    else
    {
      NamedLocaleHashNode = (unsigned int *)gpInvLocHashN;
    }
    if ( !NamedLocaleHashNode )
      goto LABEL_173;
  }
  v23 = qword_1801F33F0;
  result = v77;
  if ( (v17 & 0x100) != 0 )
    v24 = &surrogateLowerCasing;
  else
    v24 = &surrogateUpperCasing;
  if ( v77 && v12 && (!cchDest || lpDestStr) )
  {
    if ( (v17 & 0x300) != 0 )
    {
      if ( v77 <= -1 )
        result = NlsStrLenW(v12) + 1;
      v79 = result;
      if ( (v17 & 0x200) != 0 )
        v23 = qword_1801F33E8;
      if ( cchDest )
      {
        if ( cchDest < result )
        {
          SetLastError_0(0x7Au);
          result = 0;
        }
        else
        {
          v25 = result;
          v26 = result == 0;
          if ( result <= 0 )
            goto LABEL_47;
          v27 = v12 + 1;
          do
          {
            v28 = v12[(_QWORD)v9];
            if ( v28 == 0xD801 )
            {
              lpDestStr[(_QWORD)v9] = -10239;
              if ( v18 < result )
              {
                v74 = *v27;
                if ( v74 >= v24[1] && v74 <= v24[2] )
                {
                  v75 = v12[(_QWORD)v9 + 1];
                  v9 = (STRSAFE_LPCWSTR *)((char *)v9 + 1);
                  ++v18;
                  ++v27;
                  lpDestStr[(_QWORD)v9] = *(_WORD *)v24 + v75;
                  result = v79;
                }
              }
            }
            else
            {
              result = v79;
              lpDestStr[(_QWORD)v9] = v28
                                    + *(_WORD *)(v23
                                               + 2LL
                                               * ((v28 & 0xF)
                                                + *(unsigned __int16 *)(v23
                                                                      + 2LL
                                                                      * (*(unsigned __int16 *)(v23 + 2LL * HIBYTE(v28))
                                                                       + ((unsigned __int8)v28 >> 4)))));
            }
            ++v18;
            v9 = (STRSAFE_LPCWSTR *)((char *)v9 + 1);
            ++v27;
          }
          while ( (__int64)v9 < v25 );
        }
      }
    }
    else
    {
      SetLastError_0(0x3ECu);
      result = 0;
    }
  }
  else
  {
    SetLastError_0(0x57u);
    result = 0;
  }
LABEL_46:
  v26 = result == 0;
LABEL_47:
  if ( v26 )
    return 0;
  if ( !cchDest )
    return result;
  v15 &= 0x800u;
  v12 = lpDestStr;
  v10 = result;
LABEL_50:
  if ( v15 == 2048 )
    return ReverseBytes(v12, v10, (__int64)lpDestStr, cchDest);
  if ( v15 )
  {
    v61 = 1004;
    goto LABEL_174;
  }
  return result;
}
