/*
 * XREFs of LCMapStringEx @ 0x180015350
 * Callers:
 *     CharLowerBuffW @ 0x180013060 (CharLowerBuffW.c)
 *     CharLowerW @ 0x180013190 (CharLowerW.c)
 *     CharUpperW @ 0x180013210 (CharUpperW.c)
 *     CharUpperBuffW @ 0x180013360 (CharUpperBuffW.c)
 *     LCMapStringW @ 0x1800151F0 (LCMapStringW.c)
 *     DnsHostnameToComputerNameExW @ 0x1800C6510 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     ReverseBytes @ 0x180004F38 (ReverseBytes.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180015E88 (GetInvariantSort.c)
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x18001951C (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     QueryRegDefaultSortingVersion @ 0x18002C974 (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180037CA0 (IsMinwinVersion.c)
 *     SortGetToken @ 0x180039960 (SortGetToken.c)
 *     MapChineseJapanese @ 0x18006CAD0 (MapChineseJapanese.c)
 *     IsDefaultVersion @ 0x180070C40 (IsDefaultVersion.c)
 *     SortGetHashCode @ 0x18007149C (SortGetHashCode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IgnoreCharacters @ 0x1800A9F3C (IgnoreCharacters.c)
 */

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
  __int64 InvariantSort; // rbx
  int v10; // r10d
  LPNLSVERSIONINFO v11; // rsi
  unsigned __int16 *v12; // r15
  int result; // eax
  LPCWSTR v14; // r11
  DWORD v15; // r14d
  LPARAM v16; // rcx
  unsigned int v17; // edx
  int v18; // edi
  __int64 *v19; // rax
  __int128 v20; // xmm0
  __int64 v21; // rax
  __int64 v22; // rax
  _DWORD *v23; // rsi
  __int64 v24; // r11
  __int64 v25; // r10
  bool v26; // zf
  unsigned __int16 *v27; // r9
  unsigned __int16 v28; // r8
  LPARAM v29; // rcx
  __int64 *p_dwNLSVersion; // rax
  __int128 v31; // xmm0
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // edx
  _WORD *v35; // r9
  int i; // r8d
  int v37; // ecx
  const wchar_t *v38; // rdi
  int v39; // r10d
  unsigned __int16 *v40; // r9
  const wchar_t *v41; // r8
  wchar_t v42; // dx
  unsigned __int16 v43; // cx
  __int64 v44; // rax
  const wchar_t *v45; // r9
  int v46; // edx
  int v47; // r8d
  int v48; // ecx
  __int64 NamedLocaleHashNode; // rsi
  unsigned __int16 *v50; // r9
  int v51; // r10d
  const wchar_t *v52; // r8
  wchar_t v53; // dx
  unsigned __int16 v54; // cx
  int v55; // eax
  int v56; // ecx
  int v57; // eax
  __int64 *v58; // r8
  PVOID SortNode; // rax
  int v60; // eax
  int v61; // ecx
  DWORD v62; // ecx
  HANDLE v63; // rcx
  int RegDefaultSortingVersion; // eax
  int v65; // edx
  __int64 v66; // rcx
  __int64 v67; // rbx
  __int64 v68; // rcx
  __int64 SystemLocaleHashNode; // rax
  int v70; // eax
  int v71; // ecx
  __int64 v72; // rcx
  int v73; // ecx
  unsigned __int16 v74; // ax
  int v75; // [rsp+40h] [rbp-C0h]
  const wchar_t *pszSrc; // [rsp+48h] [rbp-B8h]
  int v77; // [rsp+50h] [rbp-B0h]
  _QWORD v78[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v79[4]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v80[4]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v81[4]; // [rsp+B8h] [rbp-48h] BYREF
  LPNLSVERSIONINFO v82; // [rsp+D8h] [rbp-28h]
  LPVOID v83; // [rsp+E0h] [rbp-20h]
  LPNLSVERSIONINFO v84; // [rsp+E8h] [rbp-18h]
  LPARAM v85; // [rsp+F0h] [rbp-10h] BYREF
  PVOID Context; // [rsp+F8h] [rbp-8h] BYREF
  LPARAM v87; // [rsp+100h] [rbp+0h]
  __int128 v88; // [rsp+108h] [rbp+8h]
  __int128 v89; // [rsp+118h] [rbp+18h]

  InvariantSort = 0LL;
  v10 = cchSrc;
  v11 = lpVersionInformation;
  v12 = (unsigned __int16 *)lpSrcStr;
  v83 = lpReserved;
  result = 0;
  v77 = cchSrc;
  pszSrc = lpLocaleName;
  v14 = lpLocaleName;
  if ( (!cchSrc || !lpSrcStr) && (dwMapFlags & 0x20000000) == 0 || cchDest < 0 || cchDest && !lpDestStr )
    goto LABEL_148;
  if ( lpSrcStr != lpDestStr )
    goto LABEL_7;
  if ( (dwMapFlags & 0x300) == 0 || (dwMapFlags & 0xF00000) != 0 )
  {
LABEL_148:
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
    v87 = sortHandle;
    v82 = lpVersionInformation;
    if ( sortHandle )
    {
      if ( v14 || lpVersionInformation )
        goto LABEL_175;
    }
    else if ( lpVersionInformation )
    {
      if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
        goto LABEL_203;
LABEL_57:
      if ( v29 )
      {
        if ( (int)v29 == v29 )
        {
          v55 = (unsigned __int16)v29;
          v56 = (int)v29 >> 16;
          if ( v55 < 128 && v56 >= 1 )
          {
            _mm_lfence();
            InvariantSort = g_pSortHash[v55];
            if ( !InvariantSort )
              goto LABEL_175;
            do
            {
              if ( v56 <= 1 )
                break;
              InvariantSort = *(_QWORD *)(InvariantSort + 8);
              --v56;
            }
            while ( InvariantSort );
          }
        }
        goto LABEL_132;
      }
      if ( v11->dwNLSVersionInfoSize < 0x20 )
        p_dwNLSVersion = &NLS_GUID_NULL;
      else
        p_dwNLSVersion = (__int64 *)&v11[1].dwNLSVersion;
      v31 = *(_OWORD *)p_dwNLSVersion;
      v32 = *p_dwNLSVersion;
      v89 = v31;
      v33 = v32 - NLS_GUID_NULL;
      if ( !v33 )
        v33 = *((_QWORD *)&v89 + 1);
      if ( v33 )
      {
        pszSrc = 0LL;
        if ( v11->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v11) )
        {
          SetLastError_0(0x57u);
          goto LABEL_175;
        }
        goto LABEL_94;
      }
      if ( v14 )
      {
        if ( *v14 )
        {
          if ( *v14 != 33 )
            goto LABEL_66;
          if ( (unsigned int)NlsCompareInvariantNoCase(v14, L"!x-sys-default-locale", 85LL) )
          {
            v14 = pszSrc;
          }
          else
          {
            if ( (unsigned int)IsDefaultVersion(v11) )
            {
              InvariantSort = g_pSystemDefaultSort;
              if ( !g_pSystemDefaultSort )
              {
                v67 = DefaultSortVersion();
                SystemLocaleHashNode = GetSystemLocaleHashNode(v68);
                g_pSystemDefaultSort = (__int64)GetSortNode(*(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 24), v67, 0LL);
                InvariantSort = g_pSystemDefaultSort;
                if ( !g_pSystemDefaultSort )
                {
                  InvariantSort = GetInvariantSort();
                  g_pSystemDefaultSort = InvariantSort;
                }
LABEL_132:
                if ( !InvariantSort )
                  goto LABEL_175;
              }
LABEL_84:
              result = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, _QWORD, LPWSTR, int, LPVOID, LPARAM))(InvariantSort + 224))(
                         InvariantSort,
                         v15 & 0xFFFFF3FF,
                         v12,
                         (unsigned int)v77,
                         lpDestStr,
                         cchDest,
                         v83,
                         v87);
              v10 = result;
              if ( !result )
                return 0;
LABEL_85:
              if ( !cchDest || (v15 & 0x800) == 0 )
                return result;
              v12 = lpDestStr;
              return ReverseBytes(v12, v10, (__int64)lpDestStr, cchDest);
            }
            v14 = *(LPCWSTR *)(GetSystemLocaleHashNode(v66) + 24);
            pszSrc = v14;
          }
        }
        else
        {
          if ( !g_definedDefaultSortVersion )
          {
            v80[0] = 32LL;
            memset(&v80[1], 0, 24);
            RtlAcquireSRWLockExclusive(&gTblPtrsLock);
            if ( !g_definedDefaultSortVersion )
            {
              RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v80);
              v65 = HIDWORD(v80[0]);
              if ( !RegDefaultSortingVersion )
                v65 = 256;
              HIDWORD(v80[0]) = v65;
              dword_1801BF1FC = v65 | 0xFF;
              dword_1801BF200 = v65 | 0xFF;
              _InterlockedExchange(&g_definedDefaultSortVersion, 1);
              v11 = v82;
            }
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            v14 = pszSrc;
          }
          if ( ((dword_1801BF1FC ^ v11->dwNLSVersion) & 0xFFFFFF00) == 0 )
          {
            InvariantSort = g_pInvariantSort;
            Context = (PVOID)g_pInvariantSort;
            if ( !g_pInvariantSort )
            {
              RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
              InvariantSort = (__int64)Context;
              goto LABEL_132;
            }
            goto LABEL_84;
          }
        }
      }
      else
      {
        v63 = GetCurrentNlsCache()[2];
        if ( !v63 )
          goto LABEL_175;
        v14 = (LPCWSTR)*((_QWORD *)v63 + 3);
        pszSrc = v14;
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
        v38 = pszSrc;
        InvariantSort = g_pSortHash[(((unsigned __int8)BYTE1(v11->dwNLSVersion) ^ (unsigned __int8)v34)
                                   + ((unsigned __int16)((v11->dwNLSVersion >> 8) ^ v34) >> 8)) & 0x7F];
        if ( !InvariantSort )
        {
LABEL_159:
          InvariantSort = MakeSortHashNode(v38);
          goto LABEL_132;
        }
        do
        {
          if ( (v11->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
          {
            v39 = 85;
            v40 = (unsigned __int16 *)(InvariantSort + 16);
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
                goto LABEL_155;
              --v39;
              ++v41;
              ++v40;
            }
            while ( v39 > 0 );
            if ( !*v41 && !*v40 )
              break;
          }
LABEL_155:
          InvariantSort = *(_QWORD *)(InvariantSort + 8);
        }
        while ( InvariantSort );
LABEL_83:
        if ( InvariantSort )
          goto LABEL_84;
        goto LABEL_159;
      }
LABEL_94:
      for ( InvariantSort = g_pSortGuidHash[v11[1].dwNLSVersion & 0x7F];
            InvariantSort;
            InvariantSort = *(_QWORD *)(InvariantSort + 192) )
      {
        if ( (v11->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
        {
          v44 = *(_QWORD *)&v11[1].dwNLSVersion - *(_QWORD *)(InvariantSort + 200);
          if ( !v44 )
            v44 = *(_QWORD *)&v11[2].dwNLSVersionInfoSize - *(_QWORD *)(InvariantSort + 208);
          if ( !v44 )
            break;
        }
      }
      v38 = pszSrc;
      goto LABEL_83;
    }
    if ( !g_definedDefaultSortVersion )
    {
      v78[0] = 32LL;
      memset(&v78[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        v60 = QueryRegDefaultSortingVersion(v78);
        v61 = HIDWORD(v78[0]);
        if ( !v60 )
          v61 = 256;
        HIDWORD(v78[0]) = v61;
        dword_1801BF1FC = v61 | 0xFF;
        dword_1801BF200 = v61 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      v29 = sortHandle;
      v14 = pszSrc;
    }
    v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v82 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_57;
  }
  if ( (dwMapFlags & 0x20000000) != 0 )
  {
    if ( lpDestStr && cchDest == 8 && !cchSrc && !lpSrcStr && (dwMapFlags & 0x9FFFFFFF) == 0 )
      return SortGetToken(lpLocaleName);
    goto LABEL_175;
  }
  if ( (dwMapFlags & 0x40000) != 0 )
  {
    if ( lpDestStr && cchDest == 4 )
      return SortGetHashCode(
               (_DWORD)lpLocaleName,
               (v15 ^ 0x8000000) & 0xFFFBFFFF,
               (_DWORD)lpSrcStr,
               cchSrc,
               (__int64)lpDestStr,
               (__int64)lpVersionInformation);
    goto LABEL_175;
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
  v85 = sortHandle;
  v84 = lpVersionInformation;
  v18 = 1;
  if ( sortHandle )
  {
    if ( v14 || lpVersionInformation )
      goto LABEL_175;
    goto LABEL_16;
  }
  if ( lpVersionInformation )
  {
    if ( lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32 )
      goto LABEL_18;
LABEL_203:
    v62 = 122;
    goto LABEL_176;
  }
LABEL_16:
  if ( !g_definedDefaultSortVersion )
  {
    v81[0] = 32LL;
    memset(&v81[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(v81) )
      {
        v57 = HIDWORD(v81[0]);
      }
      else
      {
        v57 = 256;
        HIDWORD(v81[0]) = 256;
      }
      dword_1801BF1FC = v57 | 0xFF;
      dword_1801BF200 = v57 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    v17 = v15 & 0xFFFFF7FF;
    v16 = sortHandle;
  }
  v11 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
  v84 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_18:
  if ( ((v17 - 256) & 0xFFFFFEFF) != 0 )
    goto LABEL_143;
  if ( v11 )
  {
    if ( !g_definedDefaultSortVersion )
    {
      v79[0] = 32LL;
      memset(&v79[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        v70 = QueryRegDefaultSortingVersion(v79);
        v71 = HIDWORD(v79[0]);
        if ( !v70 )
          v71 = 256;
        HIDWORD(v79[0]) = v71;
        dword_1801BF1FC = v71 | 0xFF;
        dword_1801BF200 = v71 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v11 = v84;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      LOWORD(v17) = v15 & 0xF7FF;
      v16 = sortHandle;
    }
    if ( ((dword_1801BF1FC ^ v11->dwNLSVersion) & 0xFFFFFF00) != 0 )
      goto LABEL_143;
  }
  if ( v11->dwNLSVersionInfoSize < 0x20 )
    v19 = &NLS_GUID_NULL;
  else
    v19 = (__int64 *)&v11[1].dwNLSVersion;
  v20 = *(_OWORD *)v19;
  v21 = *v19;
  v88 = v20;
  v22 = v21 - NLS_GUID_NULL;
  if ( !v22 )
    v22 = *((_QWORD *)&v88 + 1);
  if ( v22 )
  {
LABEL_143:
    v58 = &v85;
    if ( !v16 )
      v58 = 0LL;
    SortNode = GetSortNode(pszSrc, (__int64)v11, v58);
    if ( SortNode )
    {
      result = (*((__int64 (__fastcall **)(PVOID, _QWORD, unsigned __int16 *, _QWORD, LPWSTR, int, LPVOID, LPARAM))SortNode
                + 29))(
                 SortNode,
                 v15 & 0xFFFFF7FF ^ 0x1000000,
                 v12,
                 (unsigned int)v77,
                 lpDestStr,
                 cchDest,
                 v83,
                 v85);
      goto LABEL_46;
    }
LABEL_175:
    v62 = 87;
LABEL_176:
    SetLastError_0(v62);
    return 0;
  }
  if ( pszSrc )
  {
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
      NamedLocaleHashNode = *((_QWORD *)qword_1801C2310 + (((_BYTE)v46 + BYTE1(v46)) & 0x7F));
      if ( NamedLocaleHashNode )
      {
        while ( 2 )
        {
          v50 = *(unsigned __int16 **)(NamedLocaleHashNode + 24);
          v51 = 85;
          v52 = pszSrc;
          do
          {
            v53 = *v52;
            if ( !*v52 )
              break;
            v54 = *v50;
            if ( !*v50 )
              break;
            if ( (unsigned __int16)(v53 - 65) <= 0x19u )
              v53 |= 0x20u;
            if ( (unsigned __int16)(v54 - 65) <= 0x19u )
              v54 |= 0x20u;
            if ( v53 != v54 )
              goto LABEL_210;
            --v51;
            ++v52;
            ++v50;
          }
          while ( v51 > 0 );
          if ( !*v52 && !*v50 )
            goto LABEL_120;
LABEL_210:
          NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 88);
          if ( NamedLocaleHashNode )
            continue;
          break;
        }
      }
      if ( !(unsigned int)NlsCompareInvariantNoCase(pszSrc, L"!x-sys-default-locale", 85LL) )
        NamedLocaleHashNode = GetSystemLocaleHashNode(v72);
LABEL_120:
      if ( !NamedLocaleHashNode )
      {
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        NamedLocaleHashNode = FindNamedLocaleHashNode(pszSrc);
        if ( !NamedLocaleHashNode )
          NamedLocaleHashNode = MakeNamedLocaleHashNode(pszSrc);
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      LOWORD(v17) = v15 & 0xF7FF;
    }
    else
    {
      NamedLocaleHashNode = gpInvLocHashN;
    }
    if ( !NamedLocaleHashNode )
      goto LABEL_175;
  }
  v23 = &surrogateLowerCasing;
  v24 = qword_1801C23D0;
  v75 = v77;
  if ( (v17 & 0x100) == 0 )
    v23 = &surrogateUpperCasing;
  if ( v77 && v12 && (!cchDest || lpDestStr) )
  {
    if ( (v17 & 0x300) != 0 )
    {
      if ( v77 <= -1 )
      {
        result = NlsStrLenW(v12) + 1;
        v75 = result;
      }
      else
      {
        result = v77;
      }
      if ( (v17 & 0x200) != 0 )
        v24 = qword_1801C23C8;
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
            v28 = v12[InvariantSort];
            if ( v28 == 0xD801 )
            {
              lpDestStr[InvariantSort] = -10239;
              if ( v18 < result )
              {
                v73 = *v27;
                if ( v73 >= v23[1] && v73 <= v23[2] )
                {
                  v74 = v12[++InvariantSort];
                  ++v18;
                  ++v27;
                  lpDestStr[InvariantSort] = *(_WORD *)v23 + v74;
                  result = v75;
                }
              }
            }
            else
            {
              lpDestStr[InvariantSort] = v28
                                       + *(_WORD *)(v24
                                                  + 2
                                                  * ((v28 & 0xF)
                                                   + (unsigned __int64)*(unsigned __int16 *)(v24
                                                                                           + 2
                                                                                           * (((unsigned __int8)v28 >> 4)
                                                                                            + (unsigned __int64)*(unsigned __int16 *)(v24 + 2LL * HIBYTE(v28))))));
              result = v75;
            }
            ++v18;
            ++InvariantSort;
            ++v27;
          }
          while ( InvariantSort < v25 );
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
    v62 = 1004;
    goto LABEL_176;
  }
  return result;
}
