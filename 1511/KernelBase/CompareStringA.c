/*
 * XREFs of CompareStringA @ 0x1800143F0
 * Callers:
 *     lstrcmpiA @ 0x18000CF70 (lstrcmpiA.c)
 *     StrCmpNIA @ 0x18000DD70 (StrCmpNIA.c)
 *     lstrcmpA @ 0x18000E110 (lstrcmpA.c)
 *     VerpQueryValue16 @ 0x18009B4A8 (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x1800A09B0 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800B2CC4 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     SpecialMBToWC @ 0x1800149B0 (SpecialMBToWC.c)
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetInvariantSort @ 0x180015E88 (GetInvariantSort.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     MakeCPHashNode @ 0x18002B4C0 (MakeCPHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x18002C974 (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180037CA0 (IsMinwinVersion.c)
 *     FindCodePageHashNode @ 0x180042588 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x180042C28 (AllocCodePageHashTable.c)
 *     IsDefaultVersion @ 0x180070C40 (IsDefaultVersion.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     LoadCodePageAsDLL @ 0x1800AACE0 (LoadCodePageAsDLL.c)
 */

int __stdcall CompareStringA(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZCH lpString1,
        int cchCount1,
        PCNZCH lpString2,
        int cchCount2)
{
  int v6; // r13d
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  DWORD v10; // eax
  __int64 v12; // r12
  __int64 v13; // rcx
  _QWORD *NamedLocaleHashNode; // rax
  __int64 v15; // rax
  ULONG v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // r12d
  _WORD *Heap; // rax
  int v21; // r15d
  int v22; // r9d
  int v23; // ebx
  int v24; // eax
  _BYTE *v25; // rsi
  __int64 v26; // rdi
  _WORD *v27; // r15
  int v28; // eax
  int v29; // r12d
  unsigned int v30; // r14d
  LCID v31; // ebx
  HANDLE SystemLocaleHashNode; // rax
  const wchar_t *v33; // rsi
  __int64 *v34; // rax
  __int128 v35; // xmm0
  __int64 v36; // rax
  __int64 v37; // rax
  __int16 v38; // dx
  const wchar_t *v39; // r8
  int i; // r9d
  __int16 v41; // cx
  __int64 v42; // rdi
  int v43; // r10d
  unsigned __int16 *v44; // r9
  const wchar_t *v45; // r8
  wchar_t v46; // dx
  unsigned __int16 v47; // cx
  __int64 (__fastcall *v48)(__int64, _QWORD, PVOID, _QWORD, _WORD *, int, _QWORD, __int64); // rbx
  int v50; // ebx
  __int64 InvariantSort; // rax
  DWORD v52; // ecx
  __int64 v53; // rax
  NTSTATUS CodePageHashNode; // r12d
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rax
  bool v59; // zf
  DWORD v60; // ecx
  int RegDefaultSortingVersion; // eax
  int v62; // edx
  __int64 v63; // rcx
  __int64 v64; // rbx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // [rsp+40h] [rbp-C0h]
  __int64 v69; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v70; // [rsp+50h] [rbp-B0h]
  PVOID P; // [rsp+58h] [rbp-A8h]
  LCID lcid; // [rsp+60h] [rbp-A0h]
  unsigned int v73; // [rsp+64h] [rbp-9Ch]
  BOOL v74; // [rsp+68h] [rbp-98h]
  _QWORD v75[4]; // [rsp+70h] [rbp-90h] BYREF
  LCID CurrentLocale; // [rsp+90h] [rbp-70h] BYREF
  PVOID SectionPointer; // [rsp+98h] [rbp-68h] BYREF
  __int64 v78; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING v81; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v82; // [rsp+D0h] [rbp-30h]
  ULONG SectionSize; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v84; // [rsp+E0h] [rbp-20h]
  _BYTE v85[256]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v86[256]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v87; // [rsp+2F0h] [rbp+1F0h] BYREF
  char v88; // [rsp+3A0h] [rbp+2A0h] BYREF

  v6 = 0;
  LODWORD(v7) = cchCount2;
  LODWORD(v8) = cchCount1;
  v70 = dwCmpFlags;
  lcid = Locale;
  v10 = dwCmpFlags;
  v74 = cchCount1 < 0 && cchCount2 < 0;
  LODWORD(v68) = 0;
  v12 = 0LL;
  v69 = 0LL;
  v13 = 170LL;
  if ( (dwCmpFlags & 0x60000000) == 0 )
  {
    if ( Locale >= 0x401 && Locale < 0x800 )
      goto LABEL_7;
    if ( Locale > 0x800 )
    {
      switch ( Locale )
      {
        case 0xC00u:
          goto LABEL_102;
        case 0x1000u:
          NamedLocaleHashNode = (_QWORD *)gpOneCustomHashNode;
          if ( gpOneCustomHashNode )
            goto LABEL_11;
          break;
        case 0x1400u:
          break;
        default:
          goto LABEL_7;
      }
      LocaleName.MaximumLength = 170;
      LocaleName.Buffer = (PWCH)&v88;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = (_QWORD *)GetNamedLocaleHashNode(LocaleName.Buffer);
        if ( NamedLocaleHashNode )
          goto LABEL_11;
      }
    }
    else
    {
      switch ( Locale )
      {
        case 0x800u:
          NamedLocaleHashNode = (_QWORD *)GetSystemLocaleHashNode(170LL);
          goto LABEL_10;
        case 0u:
          goto LABEL_102;
        case 0x7Fu:
          NamedLocaleHashNode = (_QWORD *)gpInvLocHashN;
          goto LABEL_10;
        case 0x400u:
LABEL_102:
          NamedLocaleHashNode = GetCurrentNlsCache()[2];
          goto LABEL_10;
      }
    }
LABEL_7:
    if ( !gpSysLocHashN )
      SetupSystemLocaleHashNode(0);
    NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
    if ( Locale != *(_DWORD *)gpSysLocHashN )
    {
LABEL_113:
      NamedLocaleHashNode = (_QWORD *)GetLocHashNode(Locale, 0LL);
      if ( !NamedLocaleHashNode
        && (!(unsigned int)IsTransientLcid(Locale) || (NamedLocaleHashNode = GetCurrentNlsCache()[2]) == 0LL) )
      {
        SetLastError_0(0x57u);
LABEL_117:
        v52 = 87;
LABEL_118:
        SetLastError_0(v52);
        return 0;
      }
LABEL_11:
      v15 = NamedLocaleHashNode[4];
      v16 = *(unsigned __int16 *)(v15 + 110);
      if ( !*(_WORD *)(v15 + 110) )
      {
        v12 = gpACPHashN;
        LODWORD(v68) = gpACPHashN;
        goto LABEL_17;
      }
      SectionPointer = 0LL;
      v79 = 0LL;
      v78 = 0LL;
      switch ( v16 )
      {
        case 0xCAEDu:
          v16 = 20949;
          break;
        case 0x96C6u:
          v16 = 28598;
          break;
        case 3u:
          CurrentLocale = NtCurrentTeb()->CurrentLocale;
          v53 = NlsValidateLocale(&CurrentLocale, 0LL);
          v12 = v69;
          LODWORD(v68) = v69;
          if ( v53 )
            v16 = *(unsigned __int16 *)(*(_QWORD *)(v53 + 32) + 110LL);
          break;
      }
      if ( v16 == gAnsiCodePage )
      {
        v12 = gpACPHashN;
        LODWORD(v68) = gpACPHashN;
        v69 = gpACPHashN;
LABEL_17:
        v10 = v70;
        goto LABEL_18;
      }
      if ( v16 == gOemCodePage )
      {
        v12 = gpOEMCPHashN;
        LODWORD(v68) = gpOEMCPHashN;
        v69 = gpOEMCPHashN;
        goto LABEL_17;
      }
      if ( !TblPtrs && (!AllocCodePageHashTable(v13) || !TblPtrs) )
      {
LABEL_150:
        SetLastError_0(0x57u);
        goto LABEL_17;
      }
      CodePageHashNode = FindCodePageHashNode(v16, &v69);
      if ( CodePageHashNode < 0 )
      {
        v68 = v69;
        goto LABEL_148;
      }
      v12 = v69;
      LODWORD(v68) = v69;
      if ( v69 )
        goto LABEL_17;
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      FindCodePageHashNode(v16, &v69);
      v12 = v69;
      v68 = v69;
      if ( v69 )
      {
LABEL_144:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        goto LABEL_17;
      }
      if ( v16 - 50000 > 0x270F )
      {
        CodePageHashNode = NtGetNlsSectionPtr(0xBu, v16, 0LL, &SectionPointer, &SectionSize);
        if ( CodePageHashNode < 0 )
          goto LABEL_146;
      }
      else
      {
        v55 = LoadCodePageAsDLL(v16, &v78, &v79);
        CodePageHashNode = v55;
        if ( v55 < 0 )
        {
          if ( v55 != -1073741811 )
            goto LABEL_146;
          CodePageHashNode = NtGetNlsSectionPtr(0xBu, v16, 0LL, &SectionPointer, &SectionSize);
          if ( CodePageHashNode < 0 )
            goto LABEL_146;
        }
      }
      if ( !(unsigned int)MakeCPHashNode(v16, (_DWORD)SectionPointer, (unsigned int)&v69, v78, v79) )
      {
        v12 = v69;
        LODWORD(v68) = v69;
        v56 = 8LL * (v16 % 0xC5);
        v57 = *(_QWORD *)((char *)TblPtrs + v56);
        v58 = v57;
        if ( v57 )
        {
          while ( *(_DWORD *)v58 != *(_DWORD *)v69 )
          {
            v58 = *(_QWORD *)(v58 + 72);
            if ( !v58 )
              goto LABEL_143;
          }
        }
        else
        {
LABEL_143:
          *(_QWORD *)(v69 + 72) = v57;
          *(_QWORD *)((char *)TblPtrs + v56) = v12;
        }
        goto LABEL_144;
      }
      v68 = v69;
LABEL_146:
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_148:
      v59 = CodePageHashNode == 0;
      v12 = v68;
      if ( v59 || v68 )
        goto LABEL_17;
      goto LABEL_150;
    }
LABEL_10:
    if ( NamedLocaleHashNode )
      goto LABEL_11;
    goto LABEL_113;
  }
  v12 = gpACPHashN;
  LODWORD(v68) = gpACPHashN;
LABEL_18:
  if ( !v12 || !lpString1 || !lpString2 )
    goto LABEL_117;
  if ( (v10 & 0xA7F4EFC8) != 0 )
  {
    v52 = 1004;
    goto LABEL_118;
  }
  v17 = -1LL;
  if ( (v8 & 0x80000000) != 0LL )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( lpString1[v18] );
    v8 = v18 + 1;
    if ( v8 > 0x7FFFFFFF )
      goto LABEL_117;
  }
  v19 = 127;
  if ( (int)v8 > 127 )
  {
    v21 = v8;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v8 + 1));
    P = Heap;
    if ( !Heap )
    {
      v52 = 14;
      goto LABEL_118;
    }
    v17 = -1LL;
  }
  else
  {
    Heap = v85;
    v21 = 127;
    P = v85;
  }
  if ( !(_DWORD)v8 )
  {
    v23 = v68;
    v25 = P;
    *Heap = 0;
    v73 = 0;
    goto LABEL_32;
  }
  v22 = v8;
  v23 = v68;
  v24 = SpecialMBToWC(v68, 0, (_DWORD)lpString1, v22, (__int64)Heap, v21);
  v73 = v24;
  if ( !v24 || v24 > v21 )
  {
    if ( P != v85 && P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    goto LABEL_117;
  }
  v17 = -1LL;
  v25 = P;
  *((_WORD *)P + v24) = 0;
LABEL_32:
  if ( cchCount2 < 0 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( lpString2[v26] );
    v7 = v26 + 1;
    if ( v7 > 0x7FFFFFFF )
    {
LABEL_205:
      v60 = 87;
      goto LABEL_206;
    }
  }
  if ( (int)v7 > 127 )
  {
    v19 = v7;
    v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    if ( !v27 )
    {
      v60 = 14;
LABEL_206:
      SetLastError_0(v60);
      if ( v25 != v85 && v25 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
      return 0;
    }
  }
  else
  {
    v27 = v86;
  }
  if ( (_DWORD)v7 )
  {
    v28 = SpecialMBToWC(v23, 0, (_DWORD)lpString2, v7, (__int64)v27, v19);
    if ( v28 && v28 <= v19 )
    {
      v17 = v28;
      v27[v28] = 0;
      goto LABEL_42;
    }
    if ( v27 != (_WORD *)v86 && v27 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
    goto LABEL_205;
  }
  *v27 = 0;
  v28 = 0;
LABEL_42:
  if ( v74 )
  {
    v29 = -1;
    v30 = -1;
  }
  else
  {
    v30 = v73;
    v29 = v28;
  }
  v31 = lcid;
  if ( lcid >= 0x401 && lcid < 0x800 )
    goto LABEL_46;
  if ( lcid > 0x800 )
  {
    switch ( lcid )
    {
      case 0xC00u:
        goto LABEL_85;
      case 0x1000u:
        SystemLocaleHashNode = (HANDLE)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_50;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_46;
    }
    v81.Buffer = (PWCH)&v87;
    v81.MaximumLength = 170;
    if ( RtlLcidToLocaleName(lcid, &v81, 0, 0) >= 0 )
    {
      SystemLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(v81.Buffer);
      if ( SystemLocaleHashNode )
        goto LABEL_50;
    }
  }
  else
  {
    switch ( lcid )
    {
      case 0x800u:
        SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode(v17);
        goto LABEL_49;
      case 0u:
      case 0x400u:
LABEL_85:
        SystemLocaleHashNode = GetCurrentNlsCache()[2];
        goto LABEL_49;
      case 0x7Fu:
        SystemLocaleHashNode = (HANDLE)gpInvLocHashN;
        goto LABEL_49;
    }
  }
LABEL_46:
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  SystemLocaleHashNode = (HANDLE)gpSysLocHashN;
  if ( v31 == *(_DWORD *)gpSysLocHashN )
  {
LABEL_49:
    if ( SystemLocaleHashNode )
      goto LABEL_50;
  }
  SystemLocaleHashNode = (HANDLE)GetLocHashNode(v31, 0LL);
  if ( !SystemLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(v31) )
      goto LABEL_172;
    SystemLocaleHashNode = GetCurrentNlsCache()[2];
    if ( !SystemLocaleHashNode )
      goto LABEL_172;
  }
LABEL_50:
  v33 = (const wchar_t *)*((_QWORD *)SystemLocaleHashNode + 3);
  if ( !v33 )
  {
    v25 = P;
LABEL_172:
    SetLastError_0(0x57u);
    goto LABEL_78;
  }
  v82 = 0LL;
  if ( !g_definedDefaultSortVersion )
  {
    v75[0] = 32LL;
    memset(&v75[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      RegDefaultSortingVersion = QueryRegDefaultSortingVersion(v75);
      v62 = HIDWORD(v75[0]);
      if ( !RegDefaultSortingVersion )
        v62 = 256;
      HIDWORD(v75[0]) = v62;
      dword_1801BF1FC = v62 | 0xFF;
      dword_1801BF200 = v62 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  if ( (unsigned int)g_defaultSortVersion < 0x20 )
    v34 = &NLS_GUID_NULL;
  else
    v34 = &qword_1801BF208;
  v35 = *(_OWORD *)v34;
  v36 = *v34;
  v84 = v35;
  v37 = v36 - NLS_GUID_NULL;
  if ( !v37 )
    v37 = *((_QWORD *)&v84 + 1);
  if ( !v37 )
  {
    if ( *v33 )
    {
      if ( *v33 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v33, L"!x-sys-default-locale", 85LL) )
      {
        if ( (unsigned int)IsDefaultVersion(&g_defaultSortVersion) )
        {
          v42 = g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            goto LABEL_77;
          v64 = DefaultSortVersion();
          v66 = GetSystemLocaleHashNode(v65);
          g_pSystemDefaultSort = (__int64)GetSortNode(*(STRSAFE_LPCWSTR *)(v66 + 24), v64, 0LL);
          v42 = g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            goto LABEL_95;
          InvariantSort = GetInvariantSort();
          g_pSystemDefaultSort = InvariantSort;
LABEL_94:
          v42 = InvariantSort;
LABEL_95:
          if ( !v42 )
            goto LABEL_182;
LABEL_77:
          v48 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, _QWORD, _WORD *, int, _QWORD, __int64))(v42 + 240);
          v70 ^= 0x8000000u;
          v25 = P;
          v6 = v48(v42, v70, P, v30, v27, v29, 0LL, v82);
          goto LABEL_78;
        }
        v33 = *(const wchar_t **)(GetSystemLocaleHashNode(v63) + 24);
      }
    }
    else
    {
      v50 = dword_1801BF1FC;
      if ( ((v50 ^ *(_DWORD *)(DefaultSortVersion() + 4)) & 0xFFFFFF00) == 0 )
      {
        InvariantSort = GetInvariantSort();
        goto LABEL_94;
      }
    }
    if ( v33 )
    {
      v38 = 12;
      v39 = v33;
      for ( i = 10; *v39; v38 = (2 * v38) ^ v41 )
      {
        if ( !i )
          break;
        v41 = *v39++ & 0xDF;
        --i;
      }
      v42 = g_pSortHash[((BYTE1(dword_1801BF1FC) ^ (unsigned __int8)v38)
                       + ((unsigned __int16)(((unsigned int)dword_1801BF1FC >> 8) ^ v38) >> 8)) & 0x7F];
      if ( v42 )
      {
        do
        {
          if ( (dword_1801BF1FC & 0xFFFFFF00) == (*(_DWORD *)(v42 + 216) & 0xFFFFFF00) )
          {
            v43 = 85;
            v44 = (unsigned __int16 *)(v42 + 16);
            v45 = v33;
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
                goto LABEL_189;
              --v43;
              ++v45;
              ++v44;
            }
            while ( v43 > 0 );
            if ( !*v45 && !*v44 )
              break;
          }
LABEL_189:
          v42 = *(_QWORD *)(v42 + 8);
        }
        while ( v42 );
LABEL_76:
        if ( v42 )
          goto LABEL_77;
        goto LABEL_103;
      }
      goto LABEL_103;
    }
LABEL_191:
    v42 = g_pSortGuidHash[qword_1801BF208 & 0x7F];
    if ( v42 )
    {
      do
      {
        if ( (dword_1801BF1FC & 0xFFFFFF00) == (*(_DWORD *)(v42 + 216) & 0xFFFFFF00) )
        {
          v67 = qword_1801BF208 - *(_QWORD *)(v42 + 200);
          if ( qword_1801BF208 == *(_QWORD *)(v42 + 200) )
            v67 = qword_1801BF210 - *(_QWORD *)(v42 + 208);
          if ( !v67 )
            break;
        }
        v42 = *(_QWORD *)(v42 + 192);
      }
      while ( v42 );
      goto LABEL_76;
    }
LABEL_103:
    InvariantSort = MakeSortHashNode(v33);
    goto LABEL_94;
  }
  v33 = 0LL;
  if ( (unsigned int)(dword_1801BF1FC - 393728) <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(&g_defaultSortVersion) )
    goto LABEL_191;
  SetLastError_0(0x57u);
LABEL_182:
  SetLastError_0(0x57u);
  v25 = P;
LABEL_78:
  if ( v25 != v85 && v25 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
  if ( v27 != (_WORD *)v86 )
  {
    if ( v27 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
  }
  return v6;
}
