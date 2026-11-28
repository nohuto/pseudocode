/*
 * XREFs of CompareStringA @ 0x180037140
 * Callers:
 *     lstrcmpA @ 0x180005610 (lstrcmpA.c)
 *     lstrcmpiA @ 0x180025CF0 (lstrcmpiA.c)
 *     StrCmpNIA @ 0x180027230 (StrCmpNIA.c)
 *     VerpQueryValue16 @ 0x1800ACD48 (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x1800B2FE0 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800C73B8 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     NlsCheckStaleCache @ 0x1800139A0 (NlsCheckStaleCache.c)
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18002AFC0 (IsMinwinVersion.c)
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     QueryRegDefaultSortingVersion @ 0x18002C9B8 (QueryRegDefaultSortingVersion.c)
 *     MakeCPHashNode @ 0x18002E15C (MakeCPHashNode.c)
 *     UpdateNlsInfoCache @ 0x18002EE5C (UpdateNlsInfoCache.c)
 *     FindCodePageHashNode @ 0x180030538 (FindCodePageHashNode.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetNlsTebCache @ 0x1800352D4 (GetNlsTebCache.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     SpecialMBToWC @ 0x180037890 (SpecialMBToWC.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetInvariantSort @ 0x180038B60 (GetInvariantSort.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005D180 (NlsInitIsInteractiveUserProcess.c)
 *     AllocCodePageHashTable @ 0x180066F4C (AllocCodePageHashTable.c)
 *     IsDefaultVersion @ 0x18006C0A0 (IsDefaultVersion.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     LoadCodePageAsDLL @ 0x1800BEC74 (LoadCodePageAsDLL.c)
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
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v10; // r9
  HANDLE *NlsTebCache; // rcx
  unsigned int *LocHashNode; // rax
  __int64 v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // r12d
  __int64 v18; // rcx
  int v19; // r14d
  int v20; // eax
  _BYTE *v21; // rbx
  __int64 v22; // rdi
  _WORD *Heap; // r14
  int v24; // eax
  int v25; // esi
  unsigned int v26; // r15d
  unsigned int *NamedLocaleHashNode; // rax
  const wchar_t *v28; // rbx
  __int64 *v29; // rax
  __int128 v30; // xmm1
  __int64 v31; // rax
  __int16 v32; // dx
  const wchar_t *v33; // r8
  int i; // r9d
  __int16 v35; // cx
  __int64 v36; // r11
  int v37; // r10d
  unsigned __int16 *v38; // r9
  const wchar_t *v39; // r8
  wchar_t v40; // dx
  unsigned __int16 v41; // cx
  __int64 v42; // rdx
  _BYTE *v43; // rdi
  int v44; // ebx
  HANDLE *v46; // rcx
  int v47; // eax
  int IsInteractiveUserProcess; // eax
  __int64 InvariantSort; // rax
  DWORD v50; // edx
  HANDLE *v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  DWORD v56; // ecx
  __int64 v57; // rax
  int CodePageHashNode; // r12d
  int v59; // eax
  __int64 v60; // r14
  __int64 v61; // r9
  __int64 v62; // rcx
  __int64 v63; // rcx
  DWORD v64; // ecx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  int RegDefaultSortingVersion; // eax
  int v70; // edx
  int v71; // ecx
  int v72; // r10d
  const wchar_t *v73; // r9
  const wchar_t *v74; // r8
  wchar_t v75; // dx
  wchar_t v76; // cx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rbx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // r9
  __int64 SystemLocaleHashNode; // rax
  __int64 v87; // r9
  unsigned int v88; // ecx
  __int64 v89; // rax
  __int64 v90; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v91; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h]
  BOOL v93; // [rsp+68h] [rbp-98h]
  unsigned int v94; // [rsp+6Ch] [rbp-94h]
  LCID CurrentLocale; // [rsp+70h] [rbp-90h] BYREF
  __int64 v96; // [rsp+78h] [rbp-88h]
  _QWORD v97[4]; // [rsp+80h] [rbp-80h] BYREF
  PVOID SectionPointer; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v99; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v100; // [rsp+B0h] [rbp-50h] BYREF
  ULONG SectionSize; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v102; // [rsp+C0h] [rbp-40h]
  _UNICODE_STRING LocaleName; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v104; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v105; // [rsp+E8h] [rbp-18h]
  _BYTE v106[256]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v107[256]; // [rsp+200h] [rbp+100h] BYREF
  char v108; // [rsp+300h] [rbp+200h] BYREF
  char v109; // [rsp+3B0h] [rbp+2B0h] BYREF

  LODWORD(v6) = cchCount1;
  LODWORD(v7) = cchCount2;
  v91 = dwCmpFlags;
  v10 = 1LL;
  v93 = (v6 & 0x80000000) != 0LL && cchCount2 < 0;
  NlsTebCache = (HANDLE *)170;
  v90 = 0LL;
  if ( (dwCmpFlags & 0x60000000) == 0 )
  {
    if ( Locale >= 0x401 && Locale < 0x800 )
    {
LABEL_7:
      if ( !gpSysLocHashN )
        SetupSystemLocaleHashNode(0LL);
      LocHashNode = (unsigned int *)gpSysLocHashN;
      if ( Locale != *(_DWORD *)gpSysLocHashN )
      {
LABEL_144:
        LocHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL);
        if ( !LocHashNode
          && (!IsTransientLcid(Locale)
           || (LocHashNode = (unsigned int *)GetCurrentNlsCache(v53, v52, v54, v55)[2]) == 0LL) )
        {
          SetLastError_0(0x57u);
LABEL_148:
          v56 = 87;
LABEL_149:
          SetLastError_0(v56);
          return 0;
        }
LABEL_11:
        v13 = *((_QWORD *)LocHashNode + 4);
        v14 = *(unsigned __int16 *)(v13 + 110);
        if ( !*(_WORD *)(v13 + 110) )
        {
          v15 = gpACPHashN;
          goto LABEL_18;
        }
        SectionPointer = 0LL;
        v99 = 0LL;
        v100 = 0LL;
        switch ( v14 )
        {
          case 0xCAEDu:
            v14 = 20949;
            break;
          case 0x96C6u:
            v14 = 28598;
            break;
          case 3u:
            CurrentLocale = NtCurrentTeb()->CurrentLocale;
            v57 = NlsValidateLocale(&CurrentLocale, 0LL);
            if ( v57 )
              v14 = *(unsigned __int16 *)(*(_QWORD *)(v57 + 32) + 110LL);
            break;
        }
        if ( v14 == gAnsiCodePage )
        {
          v90 = gpACPHashN;
LABEL_17:
          v15 = v90;
LABEL_18:
          *(_QWORD *)&dwCmpFlags = v91;
          goto LABEL_19;
        }
        if ( v14 == gOemCodePage )
        {
          v90 = gpOEMCPHashN;
          goto LABEL_17;
        }
        if ( !TblPtrs && (!AllocCodePageHashTable(NlsTebCache, *(_QWORD *)&dwCmpFlags, 0LL, v10) || !TblPtrs) )
        {
LABEL_172:
          SetLastError_0(0x57u);
          goto LABEL_17;
        }
        CodePageHashNode = FindCodePageHashNode(v14, (__int64)&v90);
        if ( CodePageHashNode < 0 )
        {
LABEL_170:
          if ( !CodePageHashNode || v90 )
            goto LABEL_17;
          goto LABEL_172;
        }
        if ( v90 )
          goto LABEL_17;
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        FindCodePageHashNode(v14, (__int64)&v90);
        if ( v90 )
        {
LABEL_180:
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          goto LABEL_17;
        }
        if ( v14 - 50000 > 0x270F )
        {
          CodePageHashNode = NtGetNlsSectionPtr(0xBu, v14, 0LL, &SectionPointer, &SectionSize);
          if ( CodePageHashNode < 0 )
            goto LABEL_169;
        }
        else
        {
          v59 = LoadCodePageAsDLL(v14, &v100, &v99);
          CodePageHashNode = v59;
          if ( v59 < 0 )
          {
            if ( v59 != -1073741811 )
              goto LABEL_169;
            CodePageHashNode = NtGetNlsSectionPtr(0xBu, v14, 0LL, &SectionPointer, &SectionSize);
            if ( CodePageHashNode < 0 )
              goto LABEL_169;
          }
        }
        if ( !(unsigned int)MakeCPHashNode(v14, SectionPointer, &v90, v100, v99) )
        {
          v60 = v14 % 0xC5;
          v61 = *((_QWORD *)TblPtrs + v60);
          v62 = v61;
          if ( v61 )
          {
            while ( *(_DWORD *)v62 != *(_DWORD *)v90 )
            {
              v62 = *(_QWORD *)(v62 + 72);
              if ( !v62 )
                goto LABEL_179;
            }
          }
          else
          {
LABEL_179:
            v63 = v90;
            *(_QWORD *)(v90 + 72) = v61;
            *((_QWORD *)TblPtrs + v60) = v63;
          }
          goto LABEL_180;
        }
LABEL_169:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        goto LABEL_170;
      }
LABEL_10:
      if ( LocHashNode )
        goto LABEL_11;
      goto LABEL_144;
    }
    if ( Locale > 0x800 )
    {
      if ( Locale != 3072 )
      {
        if ( Locale == 4096 )
        {
          LocHashNode = (unsigned int *)gpOneCustomHashNode;
          if ( gpOneCustomHashNode )
            goto LABEL_11;
        }
        else if ( Locale != 5120 )
        {
          goto LABEL_7;
        }
        LocaleName.MaximumLength = 170;
        LocaleName.Buffer = (PWCH)&v108;
        if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
        {
          LocHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
          if ( LocHashNode )
            goto LABEL_10;
        }
        goto LABEL_7;
      }
    }
    else
    {
      if ( Locale == 2048 )
      {
        LocHashNode = (unsigned int *)GetSystemLocaleHashNode(170LL, dwCmpFlags, 0LL, 1LL);
        goto LABEL_10;
      }
      if ( Locale && Locale != 1024 )
      {
        if ( Locale == 127 )
        {
          LocHashNode = (unsigned int *)gpInvLocHashN;
          goto LABEL_10;
        }
        goto LABEL_7;
      }
    }
    NlsTebCache = 0LL;
    *(_QWORD *)&dwCmpFlags = NtCurrentTeb()->IsImpersonating;
    if ( dwCmpFlags )
    {
      *(_QWORD *)&dwCmpFlags = dwCmpFlags - 1;
      if ( dwCmpFlags )
      {
        if ( dwCmpFlags == 1 )
          NlsTebCache = GetNlsTebCache(0);
      }
      else
      {
        NlsTebCache = GetNlsTebCache(1);
        NtCurrentTeb()->IsImpersonating = 2;
      }
    }
    else
    {
      IsInteractiveUserProcess = gInteractiveLogonUserProcess;
      if ( gInteractiveLogonUserProcess == -1 )
      {
        IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(0LL, *(_QWORD *)&dwCmpFlags, 0LL, 1LL);
        v10 = 1LL;
      }
      if ( IsInteractiveUserProcess )
      {
        if ( dword_1802336D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
          word_1802336DA = 1;
        if ( word_1802336DA )
          UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
        NlsTebCache = &gNlsProcessLocalCache;
      }
      else
      {
        NlsCheckStaleCache();
        NlsTebCache = &gNlsProcessLocalCache;
      }
    }
    LocHashNode = (unsigned int *)NlsTebCache[2];
    goto LABEL_10;
  }
  v15 = gpACPHashN;
LABEL_19:
  v96 = v15;
  if ( !v15 || !lpString1 || !lpString2 )
    goto LABEL_148;
  if ( (dwCmpFlags & 0xA7F4EFC8) != 0 )
  {
    v56 = 1004;
    goto LABEL_149;
  }
  if ( (v6 & 0x80000000) != 0LL )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( lpString1[v16] );
    v6 = v16 + 1;
    if ( v6 > 0x7FFFFFFF )
      goto LABEL_148;
  }
  v17 = 127;
  if ( (int)v6 > 127 )
  {
    v19 = v6;
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1));
    v18 = (__int64)P;
    if ( !P )
    {
      v56 = 14;
      goto LABEL_149;
    }
    LODWORD(v15) = v96;
  }
  else
  {
    v18 = (__int64)v106;
    v19 = 127;
    P = v106;
  }
  if ( !(_DWORD)v6 )
  {
    v21 = P;
    *(_WORD *)v18 = 0;
    v94 = 0;
    goto LABEL_33;
  }
  v20 = SpecialMBToWC(v15, 0, (_DWORD)lpString1, v6, v18, v19);
  v94 = v20;
  if ( !v20 || v20 > v19 )
  {
    if ( P != v106 && P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    goto LABEL_148;
  }
  v21 = P;
  *((_WORD *)P + v20) = 0;
  LODWORD(v15) = v96;
LABEL_33:
  if ( cchCount2 < 0 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( lpString2[v22] );
    v7 = v22 + 1;
    if ( v7 > 0x7FFFFFFF )
    {
LABEL_247:
      v64 = 87;
      goto LABEL_248;
    }
  }
  if ( (int)v7 > 127 )
  {
    v17 = v7;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    if ( !Heap )
    {
      v64 = 14;
LABEL_248:
      SetLastError_0(v64);
      if ( v21 != v106 && v21 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
      return 0;
    }
    LODWORD(v15) = v96;
  }
  else
  {
    Heap = v107;
  }
  if ( (_DWORD)v7 )
  {
    v24 = SpecialMBToWC(v15, 0, (_DWORD)lpString2, v7, (__int64)Heap, v17);
    v25 = v24;
    if ( v24 && v24 <= v17 )
    {
      v18 = v24;
      Heap[v24] = 0;
      goto LABEL_43;
    }
    if ( Heap != (_WORD *)v107 && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_247;
  }
  *Heap = 0;
  v25 = 0;
LABEL_43:
  if ( v93 )
  {
    v25 = -1;
    v26 = -1;
  }
  else
  {
    v26 = v94;
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_47;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_86;
      case 0x1000u:
        NamedLocaleHashNode = (unsigned int *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_50;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_47;
    }
    v104.Buffer = (PWCH)&v109;
    v104.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &v104, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = GetNamedLocaleHashNode(v104.Buffer, 0);
      if ( NamedLocaleHashNode )
        goto LABEL_50;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        NamedLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode(v18, *(_QWORD *)&dwCmpFlags, 0LL, v10);
        goto LABEL_50;
      case 0u:
      case 0x400u:
LABEL_86:
        v46 = 0LL;
        *(_QWORD *)&dwCmpFlags = NtCurrentTeb()->IsImpersonating;
        if ( dwCmpFlags )
        {
          v50 = dwCmpFlags - 1;
          if ( !v50 )
          {
            v51 = GetNlsTebCache(1);
            NtCurrentTeb()->IsImpersonating = 2;
            NamedLocaleHashNode = (unsigned int *)v51[2];
            goto LABEL_50;
          }
          *(_QWORD *)&dwCmpFlags = v50 - 1;
          if ( !dwCmpFlags )
            v46 = GetNlsTebCache(0);
        }
        else
        {
          v47 = gInteractiveLogonUserProcess;
          if ( gInteractiveLogonUserProcess == -1 )
            v47 = NlsInitIsInteractiveUserProcess(0LL, *(_QWORD *)&dwCmpFlags, 0LL, v10);
          if ( v47 )
          {
            if ( dword_1802336D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
              word_1802336DA = 1;
            if ( word_1802336DA )
              UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
            v46 = &gNlsProcessLocalCache;
          }
          else
          {
            NlsCheckStaleCache();
            v46 = &gNlsProcessLocalCache;
          }
        }
        NamedLocaleHashNode = (unsigned int *)v46[2];
        goto LABEL_50;
      case 0x7Fu:
        NamedLocaleHashNode = (unsigned int *)gpInvLocHashN;
        goto LABEL_50;
    }
  }
LABEL_47:
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0LL);
  NamedLocaleHashNode = (unsigned int *)gpSysLocHashN;
  if ( Locale == *(_DWORD *)gpSysLocHashN )
  {
LABEL_50:
    if ( NamedLocaleHashNode )
      goto LABEL_51;
  }
  NamedLocaleHashNode = (unsigned int *)GetLocHashNode(Locale, 0LL);
  if ( !NamedLocaleHashNode )
  {
    if ( !IsTransientLcid(Locale) )
      goto LABEL_212;
    NamedLocaleHashNode = (unsigned int *)GetCurrentNlsCache(v66, v65, v67, v68)[2];
    if ( !NamedLocaleHashNode )
      goto LABEL_212;
  }
LABEL_51:
  v28 = (const wchar_t *)*((_QWORD *)NamedLocaleHashNode + 3);
  if ( v28 )
  {
    v102 = 0LL;
    if ( !g_definedDefaultSortVersion )
    {
      v97[0] = 32LL;
      memset(&v97[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v97);
        v70 = HIDWORD(v97[0]);
        if ( !RegDefaultSortingVersion )
          v70 = 256;
        HIDWORD(v97[0]) = v70;
        dword_18023129C = v70 | 0xFF;
        dword_1802312A0 = v70 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    if ( (unsigned int)g_defaultSortVersion < 0x20 )
      v29 = &NLS_GUID_NULL;
    else
      v29 = &qword_1802312A8;
    v30 = *(_OWORD *)v29;
    v31 = *v29 - NLS_GUID_NULL;
    v105 = v30;
    if ( !v31 )
      v31 = *((_QWORD *)&v105 + 1);
    if ( !v31 )
    {
      if ( *v28 )
      {
        if ( *v28 == 33 )
        {
          v72 = 85;
          v73 = L"!x-sys-default-locale";
          v74 = v28;
          do
          {
            v75 = *v74;
            if ( !*v74 )
              break;
            v76 = *v73;
            if ( !*v73 )
              break;
            if ( (unsigned __int16)(v75 - 65) <= 0x19u )
              v75 |= 0x20u;
            if ( (unsigned __int16)(v76 - 65) <= 0x19u )
              v76 |= 0x20u;
            if ( v75 != v76 )
              goto LABEL_60;
            --v72;
            ++v74;
            ++v73;
          }
          while ( v72 > 0 );
          if ( !*v74 && !*v73 )
          {
            if ( (unsigned int)IsDefaultVersion(&g_defaultSortVersion) )
            {
              v36 = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_78;
              v81 = DefaultSortVersion(v78, v77);
              SystemLocaleHashNode = GetSystemLocaleHashNode(v83, v82, v84, v85);
              g_pSystemDefaultSort = (__int64)GetSortNode(*(_QWORD *)(SystemLocaleHashNode + 24), v81, 0LL, v87);
              v36 = g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_116;
              InvariantSort = GetInvariantSort();
              g_pSystemDefaultSort = InvariantSort;
LABEL_115:
              v36 = InvariantSort;
LABEL_116:
              if ( !v36 )
                goto LABEL_212;
LABEL_78:
              v42 = v91;
              v43 = P;
              LODWORD(v42) = v91 ^ 0x8000000;
              v44 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, _QWORD, _WORD *, int, _QWORD, __int64))(v36 + 240))(
                      v36,
                      v42,
                      P,
                      v26,
                      Heap,
                      v25,
                      0LL,
                      v102);
              goto LABEL_79;
            }
            v28 = *(const wchar_t **)(GetSystemLocaleHashNode(v78, v77, v79, v80) + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(&g_defaultSortVersion) )
      {
        InvariantSort = GetInvariantSort();
        goto LABEL_115;
      }
LABEL_60:
      if ( v28 )
      {
        v32 = 12;
        v33 = v28;
        for ( i = 10; *v33; v32 = (2 * v32) ^ v35 )
        {
          if ( !i )
            break;
          v35 = *v33++ & 0xDF;
          --i;
        }
        v36 = g_pSortHash[((BYTE1(dword_18023129C) ^ (unsigned __int8)v32)
                         + ((unsigned __int16)(((unsigned int)dword_18023129C >> 8) ^ v32) >> 8)) & 0x7F];
        if ( v36 )
        {
          do
          {
            if ( (dword_18023129C & 0xFFFFFF00) == (*(_DWORD *)(v36 + 216) & 0xFFFFFF00) )
            {
              v37 = 85;
              v38 = (unsigned __int16 *)(v36 + 16);
              v39 = v28;
              do
              {
                v40 = *v39;
                if ( !*v39 )
                  break;
                v41 = *v38;
                if ( !*v38 )
                  break;
                if ( (unsigned __int16)(v40 - 65) <= 0x19u )
                  v40 |= 0x20u;
                if ( (unsigned __int16)(v41 - 65) <= 0x19u )
                  v41 |= 0x20u;
                if ( v40 != v41 )
                  goto LABEL_229;
                --v37;
                ++v39;
                ++v38;
              }
              while ( v37 > 0 );
              if ( !*v39 && !*v38 )
                break;
            }
LABEL_229:
            v36 = *(_QWORD *)(v36 + 8);
          }
          while ( v36 );
LABEL_77:
          if ( v36 )
            goto LABEL_78;
          goto LABEL_128;
        }
        goto LABEL_128;
      }
      goto LABEL_231;
    }
    v71 = dword_18023129C;
    v28 = 0LL;
    if ( (unsigned int)(dword_18023129C - 393728) <= 0xFEF9FDFF )
      goto LABEL_232;
    if ( (unsigned int)IsMinwinVersion((__int64)&g_defaultSortVersion, *(__int64 *)&dwCmpFlags) )
    {
LABEL_231:
      v71 = dword_18023129C;
LABEL_232:
      v36 = g_pSortGuidHash[((unsigned __int8)qword_1802312A8 ^ BYTE1(v71)) & 0x7F];
      if ( v36 )
      {
        v88 = v71 & 0xFFFFFF00;
        do
        {
          if ( v88 == (*(_DWORD *)(v36 + 216) & 0xFFFFFF00) )
          {
            v89 = qword_1802312A8 - *(_QWORD *)(v36 + 200);
            if ( qword_1802312A8 == *(_QWORD *)(v36 + 200) )
              v89 = qword_1802312B0 - *(_QWORD *)(v36 + 208);
            if ( !v89 )
              break;
          }
          v36 = *(_QWORD *)(v36 + 192);
        }
        while ( v36 );
        goto LABEL_77;
      }
LABEL_128:
      InvariantSort = MakeSortHashNode(v28, (__int64)&g_defaultSortVersion, 0LL);
      goto LABEL_115;
    }
    SetLastError_0(0x57u);
  }
LABEL_212:
  SetLastError_0(0x57u);
  v43 = P;
  v44 = 0;
LABEL_79:
  if ( v43 != v106 && v43 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v43);
  if ( Heap != (_WORD *)v107 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v44;
}
