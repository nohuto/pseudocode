/*
 * XREFs of CompareStringA @ 0x180036FA0
 * Callers:
 *     lstrcmpiA @ 0x180034E80 (lstrcmpiA.c)
 *     StrCmpNIA @ 0x180055D10 (StrCmpNIA.c)
 *     lstrcmpA @ 0x1800560D0 (lstrcmpA.c)
 *     VerpQueryValue16 @ 0x180099D38 (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x18009FA80 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800B1BB4 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18001C2F0 (SetupSystemLocaleHashNode.c)
 *     MakeCPHashNode @ 0x18001DC7C (MakeCPHashNode.c)
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x18001F748 (IsMinwinVersion.c)
 *     IsDefaultVersion @ 0x18001F77C (IsDefaultVersion.c)
 *     QueryRegDefaultSortingVersion @ 0x18001FEB8 (QueryRegDefaultSortingVersion.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     GetInvariantSort @ 0x180035D5C (GetInvariantSort.c)
 *     SpecialMBToWC @ 0x180037560 (SpecialMBToWC.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     FindCodePageHashNode @ 0x180042E18 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x180044168 (AllocCodePageHashTable.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     LoadCodePageAsDLL @ 0x1800A9BA0 (LoadCodePageAsDLL.c)
 */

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
  ULONG v13; // r15d
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  int v17; // r12d
  __int64 v18; // rcx
  int v19; // r15d
  int v20; // eax
  unsigned int v21; // r15d
  int v22; // ebx
  __int64 v23; // rdi
  _WORD *Heap; // rsi
  int v25; // eax
  int v26; // r14d
  __int64 SystemLocaleHashNode; // rax
  unsigned __int16 *v28; // rdi
  __int64 *v29; // rax
  __int128 v30; // xmm0
  __int64 v31; // rax
  __int64 v32; // rax
  __int16 v33; // dx
  unsigned __int16 *v34; // r8
  int i; // r9d
  __int16 v36; // cx
  __int64 v37; // r11
  int v38; // r10d
  unsigned __int16 *v39; // r9
  unsigned __int16 *v40; // r8
  unsigned __int16 v41; // dx
  unsigned __int16 v42; // cx
  __int64 v43; // rdx
  int v45; // ebx
  __int64 InvariantSort; // rax
  __int64 v47; // rcx
  DWORD v48; // ecx
  __int64 v49; // rax
  NTSTATUS CodePageHashNode; // r12d
  int v51; // eax
  int CPHashNode; // eax
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rax
  DWORD v57; // ecx
  __int64 v58; // rcx
  int RegDefaultSortingVersion; // eax
  int v60; // edx
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // [rsp+50h] [rbp-B0h]
  __int64 v68; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v69; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  BOOL v71; // [rsp+70h] [rbp-90h]
  unsigned int v72; // [rsp+74h] [rbp-8Ch]
  _QWORD v73[4]; // [rsp+78h] [rbp-88h] BYREF
  LCID CurrentLocale; // [rsp+98h] [rbp-68h] BYREF
  PVOID SectionPointer; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v76; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-50h] BYREF
  ULONG SectionSize; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v79; // [rsp+C0h] [rbp-40h]
  _UNICODE_STRING LocaleName; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v81; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v82; // [rsp+E8h] [rbp-18h]
  _BYTE v83[256]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v84[256]; // [rsp+200h] [rbp+100h] BYREF
  char v85; // [rsp+300h] [rbp+200h] BYREF
  char v86; // [rsp+3B0h] [rbp+2B0h] BYREF

  LODWORD(v6) = cchCount2;
  LODWORD(v7) = cchCount1;
  v69 = dwCmpFlags;
  v71 = cchCount1 < 0 && cchCount2 < 0;
  v10 = 170LL;
  v67 = 0LL;
  v68 = 0LL;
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
        LocaleName.Buffer = (PWCH)&v85;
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
LABEL_112:
          NamedLocaleHashNode = GetLocHashNode(Locale, 0LL);
          if ( !NamedLocaleHashNode
            && (!IsTransientLcid(Locale) || (NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v47) + 16)) == 0) )
          {
            SetLastError_0(0x57u);
LABEL_116:
            v48 = 87;
LABEL_117:
            SetLastError_0(v48);
            return 0;
          }
LABEL_11:
          v12 = *(_QWORD *)(NamedLocaleHashNode + 32);
          v13 = *(unsigned __int16 *)(v12 + 110);
          if ( !*(_WORD *)(v12 + 110) )
          {
            v14 = gpACPHashN;
            LODWORD(v67) = gpACPHashN;
            goto LABEL_17;
          }
          SectionPointer = 0LL;
          v76 = 0LL;
          v77 = 0LL;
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
              v49 = NlsValidateLocale(&CurrentLocale, 0LL);
              v67 = v68;
              if ( v49 )
                v13 = *(unsigned __int16 *)(*(_QWORD *)(v49 + 32) + 110LL);
              break;
          }
          if ( v13 == gAnsiCodePage )
          {
            v14 = gpACPHashN;
            LODWORD(v67) = gpACPHashN;
            v68 = gpACPHashN;
LABEL_17:
            dwCmpFlags = v69;
            goto LABEL_18;
          }
          if ( v13 == gOemCodePage )
          {
            v14 = gpOEMCPHashN;
            LODWORD(v67) = gpOEMCPHashN;
            v68 = gpOEMCPHashN;
            goto LABEL_17;
          }
          if ( !TblPtrs && (!AllocCodePageHashTable(v10) || !TblPtrs) )
            goto LABEL_139;
          CodePageHashNode = FindCodePageHashNode(v13, &v68);
          v14 = v68;
          v67 = v68;
          if ( CodePageHashNode < 0 )
          {
LABEL_137:
            if ( !CodePageHashNode || v14 )
              goto LABEL_17;
LABEL_139:
            SetLastError_0(0x57u);
LABEL_140:
            v14 = v67;
            goto LABEL_17;
          }
          if ( v68 )
            goto LABEL_17;
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          FindCodePageHashNode(v13, &v68);
          v67 = v68;
          if ( v68 )
          {
LABEL_147:
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            goto LABEL_140;
          }
          if ( v13 - 50000 > 0x270F )
          {
            CodePageHashNode = NtGetNlsSectionPtr(0xBu, v13, 0LL, &SectionPointer, &SectionSize);
            if ( CodePageHashNode < 0 )
              goto LABEL_136;
          }
          else
          {
            v51 = LoadCodePageAsDLL(v13, &v77, &v76);
            CodePageHashNode = v51;
            if ( v51 < 0 )
            {
              if ( v51 != -1073741811 )
                goto LABEL_136;
              CodePageHashNode = NtGetNlsSectionPtr(0xBu, v13, 0LL, &SectionPointer, &SectionSize);
              if ( CodePageHashNode < 0 )
                goto LABEL_136;
            }
          }
          CPHashNode = MakeCPHashNode(v13, SectionPointer, &v68, v77, v76);
          v53 = v68;
          v67 = v68;
          if ( !CPHashNode )
          {
            v54 = 8LL * (v13 % 0xC5);
            v55 = *(_QWORD *)((char *)TblPtrs + v54);
            v56 = v55;
            if ( v55 )
            {
              while ( *(_DWORD *)v56 != *(_DWORD *)v68 )
              {
                v56 = *(_QWORD *)(v56 + 72);
                if ( !v56 )
                  goto LABEL_146;
              }
            }
            else
            {
LABEL_146:
              *(_QWORD *)(v68 + 72) = v55;
              *(_QWORD *)((char *)TblPtrs + v54) = v53;
            }
            goto LABEL_147;
          }
LABEL_136:
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
          v14 = v67;
          goto LABEL_137;
        }
LABEL_10:
        if ( NamedLocaleHashNode )
          goto LABEL_11;
        goto LABEL_112;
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
  LODWORD(v67) = gpACPHashN;
LABEL_18:
  if ( !v14 || !lpString1 || !lpString2 )
    goto LABEL_116;
  if ( (dwCmpFlags & 0xA7F4EFC8) != 0 )
  {
    v48 = 1004;
    goto LABEL_117;
  }
  v15 = -1LL;
  if ( (v7 & 0x80000000) != 0LL )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( lpString1[v16] );
    v7 = v16 + 1;
    if ( v7 > 0x7FFFFFFF )
      goto LABEL_116;
  }
  v17 = 127;
  if ( (int)v7 > 127 )
  {
    v19 = v7;
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    v18 = (__int64)P;
    if ( !P )
    {
      v48 = 14;
      goto LABEL_117;
    }
    LODWORD(v14) = v67;
    v15 = -1LL;
  }
  else
  {
    v18 = (__int64)v83;
    v19 = 127;
    P = v83;
  }
  if ( !(_DWORD)v7 )
  {
    v22 = 0;
    *(_WORD *)v18 = 0;
    v21 = 0;
    goto LABEL_32;
  }
  v20 = SpecialMBToWC(v14, 0, (_DWORD)lpString1, v7, v18, v19);
  v72 = v20;
  if ( !v20 || v20 > v19 )
  {
    if ( P != v83 && P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    goto LABEL_116;
  }
  v21 = v72;
  v18 = (__int64)P;
  v22 = 0;
  v15 = -1LL;
  *((_WORD *)P + v20) = 0;
  LODWORD(v14) = v67;
LABEL_32:
  if ( cchCount2 < 0 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( lpString2[v23] );
    v6 = v23 + 1;
    if ( v6 > 0x7FFFFFFF )
    {
LABEL_201:
      v57 = 87;
      goto LABEL_202;
    }
  }
  if ( (int)v6 > 127 )
  {
    v17 = v6;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1));
    if ( !Heap )
    {
      v57 = 14;
LABEL_202:
      SetLastError_0(v57);
      if ( P != v83 && P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0;
    }
    LODWORD(v14) = v67;
  }
  else
  {
    Heap = v84;
  }
  if ( (_DWORD)v6 )
  {
    v25 = SpecialMBToWC(v14, 0, (_DWORD)lpString2, v6, (__int64)Heap, v17);
    if ( v25 && v25 <= v17 )
    {
      v18 = v25;
      Heap[v25] = 0;
      goto LABEL_42;
    }
    if ( Heap != (_WORD *)v84 && Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_201;
  }
  *Heap = 0;
  v25 = 0;
LABEL_42:
  if ( v71 )
  {
    v26 = -1;
    v21 = -1;
  }
  else
  {
    v26 = v25;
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
    v81.Buffer = (PWCH)&v86;
    v81.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &v81, 0, 0) >= 0 )
    {
      SystemLocaleHashNode = GetNamedLocaleHashNode(v81.Buffer);
      if ( SystemLocaleHashNode )
        goto LABEL_50;
    }
  }
  else
  {
    switch ( Locale )
    {
      case 0x800u:
        SystemLocaleHashNode = GetSystemLocaleHashNode(v18);
        goto LABEL_49;
      case 0u:
      case 0x400u:
LABEL_86:
        SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v18) + 16);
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
    if ( !IsTransientLcid(Locale) )
      goto LABEL_178;
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v58) + 16);
    if ( !SystemLocaleHashNode )
      goto LABEL_178;
  }
LABEL_50:
  v28 = *(unsigned __int16 **)(SystemLocaleHashNode + 24);
  if ( !v28 )
    goto LABEL_178;
  v79 = 0LL;
  if ( !g_definedDefaultSortVersion )
  {
    v73[0] = 32LL;
    memset(&v73[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v73);
      v60 = HIDWORD(v73[0]);
      if ( !RegDefaultSortingVersion )
        v60 = 256;
      HIDWORD(v73[0]) = v60;
      dword_1801F103C = v60 | 0xFF;
      dword_1801F1040 = v60 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  if ( (unsigned int)g_defaultSortVersion < 0x20 )
    v29 = &NLS_GUID_NULL;
  else
    v29 = &qword_1801F1048;
  v30 = *(_OWORD *)v29;
  v31 = *v29;
  v82 = v30;
  v32 = v31 - NLS_GUID_NULL;
  if ( !v32 )
    v32 = *((_QWORD *)&v82 + 1);
  if ( v32 )
  {
    v28 = 0LL;
    if ( (unsigned int)(dword_1801F103C - 393728) > 0xFEF9FDFF
      && !(unsigned int)IsMinwinVersion((__int64)&g_defaultSortVersion, v15) )
    {
      SetLastError_0(0x57u);
      goto LABEL_178;
    }
    goto LABEL_187;
  }
  if ( *v28 )
  {
    if ( *v28 == 33 && !(unsigned int)NlsCompareInvariantNoCase(v28, L"!x-sys-default-locale", 85) )
    {
      if ( (unsigned int)IsDefaultVersion((__int64)&g_defaultSortVersion, v61) )
      {
        v37 = g_pSystemDefaultSort;
        if ( g_pSystemDefaultSort )
          goto LABEL_78;
        DefaultSortVersion(v63, v62);
        v65 = GetSystemLocaleHashNode(v64);
        g_pSystemDefaultSort = GetSortNode(*(STRSAFE_LPCWSTR *)(v65 + 24));
        v37 = g_pSystemDefaultSort;
        if ( g_pSystemDefaultSort )
          goto LABEL_77;
        InvariantSort = (__int64)GetInvariantSort();
        g_pSystemDefaultSort = InvariantSort;
        goto LABEL_97;
      }
      v28 = *(unsigned __int16 **)(GetSystemLocaleHashNode(v63) + 24);
    }
LABEL_59:
    if ( v28 )
    {
      v33 = 12;
      v34 = v28;
      for ( i = 10; *v34; v33 = (2 * v33) ^ v36 )
      {
        if ( !i )
          break;
        v36 = *v34++ & 0xDF;
        --i;
      }
      v37 = g_pSortHash[((BYTE1(dword_1801F103C) ^ (unsigned __int8)v33)
                       + ((unsigned __int16)(((unsigned int)dword_1801F103C >> 8) ^ v33) >> 8)) & 0x7F];
      if ( v37 )
      {
        do
        {
          if ( (dword_1801F103C & 0xFFFFFF00) == (*(_DWORD *)(v37 + 216) & 0xFFFFFF00) )
          {
            v38 = 85;
            v39 = (unsigned __int16 *)(v37 + 16);
            v40 = v28;
            do
            {
              v41 = *v40;
              if ( !*v40 )
                break;
              v42 = *v39;
              if ( !*v39 )
                break;
              if ( (unsigned __int16)(v41 - 65) <= 0x19u )
                v41 |= 0x20u;
              if ( (unsigned __int16)(v42 - 65) <= 0x19u )
                v42 |= 0x20u;
              if ( v41 != v42 )
                goto LABEL_185;
              --v38;
              ++v40;
              ++v39;
            }
            while ( v38 > 0 );
            if ( !*v40 && !*v39 )
              break;
          }
LABEL_185:
          v37 = *(_QWORD *)(v37 + 8);
        }
        while ( v37 );
LABEL_76:
        if ( v37 )
          goto LABEL_77;
        goto LABEL_102;
      }
      goto LABEL_102;
    }
LABEL_187:
    v37 = g_pSortGuidHash[((unsigned __int8)qword_1801F1048 ^ BYTE1(dword_1801F103C)) & 0x7F];
    if ( v37 )
    {
      do
      {
        if ( (dword_1801F103C & 0xFFFFFF00) == (*(_DWORD *)(v37 + 216) & 0xFFFFFF00) )
        {
          v66 = qword_1801F1048 - *(_QWORD *)(v37 + 200);
          if ( qword_1801F1048 == *(_QWORD *)(v37 + 200) )
            v66 = qword_1801F1050 - *(_QWORD *)(v37 + 208);
          if ( !v66 )
            break;
        }
        v37 = *(_QWORD *)(v37 + 192);
      }
      while ( v37 );
      goto LABEL_76;
    }
LABEL_102:
    InvariantSort = MakeSortHashNode(v28, (__int64)&g_defaultSortVersion, 0LL);
    goto LABEL_97;
  }
  v45 = dword_1801F103C;
  if ( ((v45 ^ *(_DWORD *)(DefaultSortVersion(v18, v15) + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_59;
  InvariantSort = (__int64)GetInvariantSort();
LABEL_97:
  v37 = InvariantSort;
LABEL_77:
  v22 = 0;
  if ( v37 )
  {
LABEL_78:
    v43 = v69;
    LODWORD(v43) = v69 ^ 0x8000000;
    v22 = (*(__int64 (__fastcall **)(__int64, __int64, PVOID, _QWORD, _WORD *, int, _QWORD, __int64))(v37 + 240))(
            v37,
            v43,
            P,
            v21,
            Heap,
            v26,
            0LL,
            v79);
    goto LABEL_79;
  }
LABEL_178:
  SetLastError_0(0x57u);
LABEL_79:
  if ( P != v83 && P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( Heap != (_WORD *)v84 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v22;
}
