/*
 * XREFs of CompareStringA @ 0x1800295F0
 * Callers:
 *     lstrcmpA @ 0x1800244A0 (lstrcmpA.c)
 *     StrCmpNIA @ 0x180024500 (StrCmpNIA.c)
 *     lstrcmpiA @ 0x180025150 (lstrcmpiA.c)
 *     VerpQueryValue16 @ 0x1800AB520 (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x1800B1140 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800C4574 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     MakeCPHashNode @ 0x18000D128 (MakeCPHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x1800214D4 (IsMinwinVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x180021B60 (QueryRegDefaultSortingVersion.c)
 *     FindCodePageHashNode @ 0x180027A54 (FindCodePageHashNode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     SpecialMBToWC @ 0x180029BF0 (SpecialMBToWC.c)
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     AllocCodePageHashTable @ 0x1800607A8 (AllocCodePageHashTable.c)
 *     IsTransientLcid @ 0x180069A4C (IsTransientLcid.c)
 *     IsDefaultVersion @ 0x180071E9C (IsDefaultVersion.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     LoadCodePageAsDLL @ 0x1800BBF30 (LoadCodePageAsDLL.c)
 *     GetInvariantSort @ 0x1800C0AC8 (GetInvariantSort.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringA(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZCH lpString1,
        int cchCount1,
        PCNZCH lpString2,
        int cchCount2)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  __int64 v10; // rcx
  __int64 NamedLocaleHashNode; // rax
  __int64 v12; // rax
  unsigned int v13; // r15d
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // r12d
  __int64 v17; // rcx
  int v18; // r15d
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rdi
  _WORD *Heap; // r15
  int v23; // eax
  int v24; // esi
  unsigned int v25; // r14d
  __int64 SystemLocaleHashNode; // rax
  const wchar_t *v27; // rdi
  __int64 *v28; // rax
  __int128 v29; // xmm1
  __int64 v30; // rax
  __int16 v31; // dx
  const wchar_t *v32; // r8
  int i; // r9d
  __int16 v34; // cx
  char *v35; // r11
  int v36; // r10d
  unsigned __int16 *v37; // r9
  const wchar_t *v38; // r8
  wchar_t v39; // dx
  unsigned __int16 v40; // cx
  int v42; // ebx
  __int64 InvariantSort; // rax
  __int64 v44; // rcx
  DWORD v45; // ecx
  __int64 v46; // rax
  int CodePageHashNode; // r12d
  int v48; // eax
  int CPHashNode; // eax
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rax
  DWORD v54; // ecx
  __int64 v55; // rcx
  int RegDefaultSortingVersion; // eax
  int v57; // edx
  int v58; // r10d
  const wchar_t *v59; // r9
  const wchar_t *v60; // r8
  wchar_t v61; // dx
  wchar_t v62; // cx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // [rsp+50h] [rbp-B0h]
  __int64 v70; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v71; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  BOOL v73; // [rsp+70h] [rbp-90h]
  unsigned int v74; // [rsp+74h] [rbp-8Ch]
  LCID CurrentLocale; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v76[4]; // [rsp+80h] [rbp-80h] BYREF
  PVOID SectionPointer; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v79; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Context; // [rsp+B8h] [rbp-48h] BYREF
  ULONG SectionSize; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v82; // [rsp+C8h] [rbp-38h]
  _UNICODE_STRING LocaleName; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v84; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v85; // [rsp+F0h] [rbp-10h]
  _BYTE v86[256]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v87[256]; // [rsp+200h] [rbp+100h] BYREF
  char v88; // [rsp+300h] [rbp+200h] BYREF
  char v89; // [rsp+3B0h] [rbp+2B0h] BYREF

  LODWORD(v6) = cchCount2;
  LODWORD(v7) = cchCount1;
  v71 = dwCmpFlags;
  v73 = cchCount1 < 0 && cchCount2 < 0;
  v10 = 170LL;
  v69 = 0LL;
  v70 = 0LL;
  if ( (dwCmpFlags & 0x60000000) == 0 )
  {
    if ( Locale >= 0x401 && Locale < 0x800 )
      goto LABEL_7;
    if ( Locale > 0x800 )
    {
      if ( Locale != 3072 )
      {
        if ( Locale == 4096 )
        {
          NamedLocaleHashNode = gpOneCustomHashNode;
          if ( gpOneCustomHashNode )
            goto LABEL_11;
        }
        else if ( Locale != 5120 )
        {
          goto LABEL_7;
        }
        LocaleName.MaximumLength = 170;
        LocaleName.Buffer = (PWCH)&v88;
        if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
        {
          NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer);
          if ( NamedLocaleHashNode )
            goto LABEL_11;
        }
LABEL_7:
        if ( !gpSysLocHashN )
          SetupSystemLocaleHashNode(0);
        NamedLocaleHashNode = gpSysLocHashN;
        if ( Locale != *(_DWORD *)gpSysLocHashN )
        {
LABEL_113:
          NamedLocaleHashNode = GetLocHashNode(Locale, 0LL);
          if ( !NamedLocaleHashNode
            && (!(unsigned int)IsTransientLcid(Locale)
             || (NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v44) + 16)) == 0) )
          {
            SetLastError_0(0x57u);
LABEL_117:
            v45 = 87;
LABEL_118:
            SetLastError_0(v45);
            return 0;
          }
LABEL_11:
          v12 = *(_QWORD *)(NamedLocaleHashNode + 32);
          v13 = *(unsigned __int16 *)(v12 + 110);
          if ( !*(_WORD *)(v12 + 110) )
          {
            v14 = gpACPHashN;
            LODWORD(v69) = gpACPHashN;
            goto LABEL_17;
          }
          SectionPointer = 0LL;
          v78 = 0LL;
          v79 = 0LL;
          switch ( v13 )
          {
            case 0xCAEDu:
              v13 = 20949;
              break;
            case 0x96C6u:
              v13 = 28598;
              break;
            case 3u:
              CurrentLocale = NtCurrentTeb()->CurrentLocale;
              v46 = NlsValidateLocale(&CurrentLocale, 0LL);
              v69 = v70;
              if ( v46 )
                v13 = *(unsigned __int16 *)(*(_QWORD *)(v46 + 32) + 110LL);
              break;
          }
          if ( v13 == gAnsiCodePage )
          {
            v14 = gpACPHashN;
            LODWORD(v69) = gpACPHashN;
            v70 = gpACPHashN;
LABEL_17:
            *(_QWORD *)&dwCmpFlags = v71;
            goto LABEL_18;
          }
          if ( v13 == gOemCodePage )
          {
            v14 = gpOEMCPHashN;
            LODWORD(v69) = gpOEMCPHashN;
            v70 = gpOEMCPHashN;
            goto LABEL_17;
          }
          if ( !TblPtrs && (!AllocCodePageHashTable(v10) || !TblPtrs) )
            goto LABEL_140;
          CodePageHashNode = FindCodePageHashNode(v13, (__int64)&v70);
          v14 = v70;
          v69 = v70;
          if ( CodePageHashNode < 0 )
          {
LABEL_138:
            if ( !CodePageHashNode || v14 )
              goto LABEL_17;
LABEL_140:
            SetLastError_0(0x57u);
LABEL_141:
            v14 = v69;
            goto LABEL_17;
          }
          if ( v70 )
            goto LABEL_17;
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          FindCodePageHashNode(v13, (__int64)&v70);
          v69 = v70;
          if ( v70 )
          {
LABEL_148:
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            goto LABEL_141;
          }
          if ( v13 - 50000 > 0x270F )
          {
            CodePageHashNode = NtGetNlsSectionPtr(0xBu, v13, 0LL, &SectionPointer, &SectionSize);
            if ( CodePageHashNode < 0 )
              goto LABEL_137;
          }
          else
          {
            v48 = LoadCodePageAsDLL(v13, &v79, &v78);
            CodePageHashNode = v48;
            if ( v48 < 0 )
            {
              if ( v48 != -1073741811 )
                goto LABEL_137;
              CodePageHashNode = NtGetNlsSectionPtr(0xBu, v13, 0LL, &SectionPointer, &SectionSize);
              if ( CodePageHashNode < 0 )
                goto LABEL_137;
            }
          }
          CPHashNode = MakeCPHashNode(v13, SectionPointer, &v70, v79, v78);
          v50 = v70;
          v69 = v70;
          if ( !CPHashNode )
          {
            v51 = 8LL * (v13 % 0xC5);
            v52 = *(_QWORD *)((char *)TblPtrs + v51);
            v53 = v52;
            if ( v52 )
            {
              while ( *(_DWORD *)v53 != *(_DWORD *)v70 )
              {
                v53 = *(_QWORD *)(v53 + 72);
                if ( !v53 )
                  goto LABEL_147;
              }
            }
            else
            {
LABEL_147:
              *(_QWORD *)(v70 + 72) = v52;
              *(_QWORD *)((char *)TblPtrs + v51) = v50;
            }
            goto LABEL_148;
          }
LABEL_137:
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v14 = v69;
          goto LABEL_138;
        }
LABEL_10:
        if ( NamedLocaleHashNode )
          goto LABEL_11;
        goto LABEL_113;
      }
    }
    else
    {
      if ( Locale == 2048 )
      {
        NamedLocaleHashNode = GetSystemLocaleHashNode(170LL);
        goto LABEL_10;
      }
      if ( Locale && Locale != 1024 )
      {
        if ( Locale == 127 )
        {
          NamedLocaleHashNode = gpInvLocHashN;
          goto LABEL_10;
        }
        goto LABEL_7;
      }
    }
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(170LL) + 16);
    goto LABEL_10;
  }
  v14 = gpACPHashN;
  LODWORD(v69) = gpACPHashN;
LABEL_18:
  if ( !v14 || !lpString1 || !lpString2 )
    goto LABEL_117;
  if ( (dwCmpFlags & 0xA7F4EFC8) != 0 )
  {
    v45 = 1004;
    goto LABEL_118;
  }
  if ( (v7 & 0x80000000) != 0LL )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( lpString1[v15] );
    v7 = v15 + 1;
    if ( v7 > 0x7FFFFFFF )
      goto LABEL_117;
  }
  v16 = 127;
  if ( (int)v7 > 127 )
  {
    v18 = v7;
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    v17 = (__int64)P;
    if ( !P )
    {
      v45 = 14;
      goto LABEL_118;
    }
    LODWORD(v14) = v69;
  }
  else
  {
    v17 = (__int64)v86;
    v18 = 127;
    P = v86;
  }
  if ( !(_DWORD)v7 )
  {
    v20 = 0;
    *(_WORD *)v17 = 0;
    v74 = 0;
    goto LABEL_32;
  }
  v19 = SpecialMBToWC(v14, 0, (_DWORD)lpString1, v7, v17, v18);
  v74 = v19;
  if ( !v19 || v19 > v18 )
  {
    if ( P != v86 && P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    goto LABEL_117;
  }
  v20 = 0;
  v17 = (__int64)P;
  *((_WORD *)P + v19) = 0;
  LODWORD(v14) = v69;
LABEL_32:
  if ( cchCount2 < 0 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( lpString2[v21] );
    v6 = v21 + 1;
    if ( v6 > 0x7FFFFFFF )
    {
LABEL_212:
      v54 = 87;
      goto LABEL_213;
    }
  }
  if ( (int)v6 > 127 )
  {
    v16 = v6;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1));
    if ( !Heap )
    {
      v54 = 14;
LABEL_213:
      SetLastError_0(v54);
      if ( P != v86 && P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0;
    }
    LODWORD(v14) = v69;
  }
  else
  {
    Heap = v87;
  }
  if ( (_DWORD)v6 )
  {
    v23 = SpecialMBToWC(v14, 0, (_DWORD)lpString2, v6, (__int64)Heap, v16);
    v24 = v23;
    if ( v23 && v23 <= v16 )
    {
      v17 = v23;
      Heap[v23] = 0;
      goto LABEL_42;
    }
    if ( Heap != (_WORD *)v87 && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_212;
  }
  *Heap = 0;
  v24 = 0;
LABEL_42:
  if ( v73 )
  {
    v24 = -1;
    v25 = -1;
  }
  else
  {
    v25 = v74;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_46;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_86;
      case 0x1000u:
        SystemLocaleHashNode = gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_50;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_46;
    }
    v84.Buffer = (PWCH)&v89;
    v84.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &v84, 0, 0) >= 0 )
    {
      SystemLocaleHashNode = GetNamedLocaleHashNode(v84.Buffer);
      if ( SystemLocaleHashNode )
        goto LABEL_50;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        SystemLocaleHashNode = GetSystemLocaleHashNode(v17);
        goto LABEL_49;
      case 0u:
      case 0x400u:
LABEL_86:
        SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v17) + 16);
        goto LABEL_49;
      case 0x7Fu:
        SystemLocaleHashNode = gpInvLocHashN;
        goto LABEL_49;
    }
  }
LABEL_46:
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  SystemLocaleHashNode = gpSysLocHashN;
  if ( Locale == *(_DWORD *)gpSysLocHashN )
  {
LABEL_49:
    if ( SystemLocaleHashNode )
      goto LABEL_50;
  }
  SystemLocaleHashNode = GetLocHashNode(Locale, 0LL);
  if ( !SystemLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_179;
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v55) + 16);
    if ( !SystemLocaleHashNode )
      goto LABEL_179;
  }
LABEL_50:
  v27 = *(const wchar_t **)(SystemLocaleHashNode + 24);
  if ( !v27 )
    goto LABEL_179;
  v82 = 0LL;
  if ( !g_definedDefaultSortVersion )
  {
    v76[0] = 32LL;
    memset(&v76[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v76);
      v57 = HIDWORD(v76[0]);
      if ( !RegDefaultSortingVersion )
        v57 = 256;
      HIDWORD(v76[0]) = v57;
      dword_18021806C = v57 | 0xFF;
      dword_180218070 = v57 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  if ( (unsigned int)g_defaultSortVersion < 0x20 )
    v28 = &NLS_GUID_NULL;
  else
    v28 = &qword_180218078;
  v29 = *(_OWORD *)v28;
  v30 = *v28 - NLS_GUID_NULL;
  v85 = v29;
  if ( !v30 )
    v30 = *((_QWORD *)&v85 + 1);
  if ( v30 )
  {
    v27 = 0LL;
    if ( (unsigned int)(dword_18021806C - 393728) > 0xFEF9FDFF
      && !(unsigned int)IsMinwinVersion((__int64)&g_defaultSortVersion, *(__int64 *)&dwCmpFlags) )
    {
      SetLastError_0(0x57u);
      goto LABEL_179;
    }
    goto LABEL_198;
  }
  if ( *v27 )
  {
    if ( *v27 == 33 )
    {
      v58 = 85;
      v59 = L"!x-sys-default-locale";
      v60 = v27;
      do
      {
        v61 = *v60;
        if ( !*v60 )
          break;
        v62 = *v59;
        if ( !*v59 )
          break;
        if ( (unsigned __int16)(v61 - 65) <= 0x19u )
          v61 |= 0x20u;
        if ( (unsigned __int16)(v62 - 65) <= 0x19u )
          v62 |= 0x20u;
        if ( v61 != v62 )
          goto LABEL_59;
        --v58;
        ++v60;
        ++v59;
      }
      while ( v58 > 0 );
      if ( !*v60 && !*v59 )
      {
        if ( (unsigned int)IsDefaultVersion(&g_defaultSortVersion) )
        {
          v35 = (char *)g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            goto LABEL_78;
          v65 = DefaultSortVersion(v64, v63);
          v67 = GetSystemLocaleHashNode(v66);
          g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(v67 + 24), v65, 0LL);
          v35 = (char *)g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            goto LABEL_77;
          InvariantSort = GetInvariantSort();
          g_pSystemDefaultSort = InvariantSort;
          goto LABEL_103;
        }
        v27 = *(const wchar_t **)(GetSystemLocaleHashNode(v64) + 24);
      }
    }
LABEL_59:
    if ( v27 )
    {
      v31 = 12;
      v32 = v27;
      for ( i = 10; *v32; v31 = (2 * v31) ^ v34 )
      {
        if ( !i )
          break;
        v34 = *v32++ & 0xDF;
        --i;
      }
      v35 = (char *)g_pSortHash[((BYTE1(dword_18021806C) ^ (unsigned __int8)v31)
                               + ((unsigned __int16)(((unsigned int)dword_18021806C >> 8) ^ v31) >> 8)) & 0x7F];
      if ( v35 )
      {
        do
        {
          if ( (dword_18021806C & 0xFFFFFF00) == (*((_DWORD *)v35 + 54) & 0xFFFFFF00) )
          {
            v36 = 85;
            v37 = (unsigned __int16 *)(v35 + 16);
            v38 = v27;
            do
            {
              v39 = *v38;
              if ( !*v38 )
                break;
              v40 = *v37;
              if ( !*v37 )
                break;
              if ( (unsigned __int16)(v39 - 65) <= 0x19u )
                v39 |= 0x20u;
              if ( (unsigned __int16)(v40 - 65) <= 0x19u )
                v40 |= 0x20u;
              if ( v39 != v40 )
                goto LABEL_196;
              --v36;
              ++v38;
              ++v37;
            }
            while ( v36 > 0 );
            if ( !*v38 && !*v37 )
              break;
          }
LABEL_196:
          v35 = (char *)*((_QWORD *)v35 + 1);
        }
        while ( v35 );
LABEL_76:
        if ( v35 )
          goto LABEL_77;
        goto LABEL_102;
      }
      goto LABEL_102;
    }
LABEL_198:
    v35 = (char *)g_pSortGuidHash[((unsigned __int8)qword_180218078 ^ BYTE1(dword_18021806C)) & 0x7F];
    if ( v35 )
    {
      do
      {
        if ( (dword_18021806C & 0xFFFFFF00) == (*((_DWORD *)v35 + 54) & 0xFFFFFF00) )
        {
          v68 = qword_180218078 - *((_QWORD *)v35 + 25);
          if ( qword_180218078 == *((_QWORD *)v35 + 25) )
            v68 = qword_180218080 - *((_QWORD *)v35 + 26);
          if ( !v68 )
            break;
        }
        v35 = (char *)*((_QWORD *)v35 + 24);
      }
      while ( v35 );
      goto LABEL_76;
    }
LABEL_102:
    InvariantSort = MakeSortHashNode(v27, (__int64)&g_defaultSortVersion, 0LL);
LABEL_103:
    v35 = (char *)InvariantSort;
    goto LABEL_77;
  }
  v42 = dword_18021806C;
  if ( ((v42 ^ *(_DWORD *)(DefaultSortVersion(v17, *(_QWORD *)&dwCmpFlags) + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_59;
  v35 = (char *)g_pInvariantSort;
  Context = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, &Context);
    v35 = (char *)Context;
  }
LABEL_77:
  v20 = 0;
  if ( v35 )
  {
LABEL_78:
    v20 = (*((__int64 (__fastcall **)(char *, _QWORD, PVOID, _QWORD, _WORD *, int, _QWORD, __int64))v35 + 30))(
            v35,
            v71 ^ 0x8000000,
            P,
            v25,
            Heap,
            v24,
            0LL,
            v82);
    goto LABEL_79;
  }
LABEL_179:
  SetLastError_0(0x57u);
LABEL_79:
  if ( P != v86 && P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( Heap != (_WORD *)v87 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v20;
}
