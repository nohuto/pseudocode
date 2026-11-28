/*
 * XREFs of InitializeRestartState @ 0x1C0133BDC
 * Callers:
 *     NtfsRestartVolume @ 0x1C0133624 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     InitializeNewTable @ 0x1C0005F40 (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C000603C (NtfsLinkRestartTable.c)
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0010D30 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     RtlULongMult @ 0x1C003554C (RtlULongMult.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     LfsTerminateLogQuery @ 0x1C0097AF8 (LfsTerminateLogQuery.c)
 *     NtfsCheckLogRecord @ 0x1C0097DD0 (NtfsCheckLogRecord.c)
 *     LfsReadLogRecord @ 0x1C009C1A8 (LfsReadLogRecord.c)
 *     NtfsFreeRestartTable @ 0x1C00ABB74 (NtfsFreeRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00ACB6C (NtfsInitializeRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00ACBF8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00AD0C0 (NtfsGetFirstRestartTable.c)
 *     LfsQueryLogFileInformation @ 0x1C00FACE0 (LfsQueryLogFileInformation.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0111DB4 (NtfsAddOpenAttributeForScb.c)
 *     LfsReadRestartArea @ 0x1C0137214 (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C014A104 (NtfsUpdateOatVersion.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C01B29D8 (ReadRestartTable.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, _BYTE *a6)
{
  _BYTE *v10; // rbx
  unsigned int *PoolWithTag; // r12
  int v12; // eax
  int v13; // ecx
  LONGLONG v14; // rax
  _BYTE *RestartTable; // r13
  unsigned int v16; // ecx
  unsigned int v17; // ebx
  PVOID v18; // rax
  _WORD *v19; // r13
  unsigned __int16 v20; // dx
  _DWORD *j; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v23; // rdx
  __int64 v24; // r10
  int v25; // r11d
  __int64 v26; // r10
  unsigned int v27; // r11d
  unsigned int v28; // ebx
  PVOID v29; // rax
  _DWORD *i; // r11
  int v31; // ecx
  __int64 v32; // r11
  _DWORD *k; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v35; // rax
  unsigned __int16 *v36; // rcx
  unsigned int v37; // eax
  int v38; // ebx
  __int64 v39; // r8
  unsigned __int16 v40; // cx
  int v41; // edx
  unsigned int v42; // ebx
  __int64 v43; // rcx
  __int64 v44; // rdi
  PVOID v45; // rax
  _WORD **v46; // r13
  unsigned __int16 *v47; // r13
  size_t v48; // rdi
  _QWORD *v49; // rbx
  _DWORD *v50; // rbx
  _QWORD *v51; // rdi
  unsigned int v52; // eax
  unsigned __int16 *v53; // rdx
  __int64 v54; // r8
  _QWORD *v55; // rcx
  __int64 v56; // rdx
  unsigned __int16 *v57; // rcx
  unsigned int v58; // ecx
  _QWORD *v59; // rbx
  _DWORD *FirstRestartTable; // rbx
  _QWORD *v61; // rdi
  _QWORD *v62; // rcx
  unsigned __int16 *v63; // rcx
  unsigned int v64; // ecx
  ULONG v65; // ebx
  _WORD *v66; // rdi
  unsigned __int16 v67; // r9
  __int64 v68; // r11
  unsigned __int16 *v69; // r8
  __int16 v70; // r10
  __int64 v71; // rdx
  unsigned __int16 *v72; // r9
  __int16 v73; // r10
  unsigned int v74; // r8d
  unsigned __int64 v75; // rcx
  int v76; // [rsp+28h] [rbp-4B0h]
  char v77; // [rsp+41h] [rbp-497h] BYREF
  char v78; // [rsp+42h] [rbp-496h]
  char v79; // [rsp+43h] [rbp-495h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-494h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-490h]
  ULONG v82[2]; // [rsp+50h] [rbp-488h] BYREF
  _QWORD *v83; // [rsp+58h] [rbp-480h]
  ULONG v84[2]; // [rsp+60h] [rbp-478h] BYREF
  LONGLONG v85; // [rsp+68h] [rbp-470h] BYREF
  ULONG pulResult[2]; // [rsp+70h] [rbp-468h] BYREF
  ULONG ulAddend[2]; // [rsp+78h] [rbp-460h] BYREF
  int v88; // [rsp+80h] [rbp-458h] BYREF
  ULONG v89; // [rsp+84h] [rbp-454h]
  __int64 v90; // [rsp+88h] [rbp-450h]
  _BYTE *v91; // [rsp+90h] [rbp-448h]
  _WORD *v92; // [rsp+98h] [rbp-440h]
  __int64 v93; // [rsp+A0h] [rbp-438h]
  unsigned __int16 *v94[30]; // [rsp+B0h] [rbp-428h] BYREF
  _BYTE v95[208]; // [rsp+1A0h] [rbp-338h] BYREF
  __int64 v96; // [rsp+270h] [rbp-268h]
  _BYTE v97[208]; // [rsp+280h] [rbp-258h] BYREF
  _WORD *v98; // [rsp+350h] [rbp-188h]
  char v99[32]; // [rsp+360h] [rbp-178h] BYREF
  __int64 v100; // [rsp+380h] [rbp-158h]
  __int64 v101; // [rsp+398h] [rbp-140h]
  _BYTE P[224]; // [rsp+3B0h] [rbp-128h] BYREF

  *(_QWORD *)v84 = a4;
  v90 = a2;
  v93 = a3;
  v10 = a6;
  *(_QWORD *)v82 = a6;
  memset(v94, 0, 0x58uLL);
  v85 = 0LL;
  v83 = 0LL;
  NumberOfBytes = 224;
  v88 = 80;
  v77 = 0;
  NumberOfBytes_4 = 0;
  v79 = 0;
  v78 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 396) + 32, 0x20u, *(_DWORD *)(a2 + 4844) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v91 = P;
  if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
  {
    if ( (unsigned int)LfsReadRestartArea(
                         *(_QWORD *)(a2 + 224),
                         (unsigned int)&NumberOfBytes,
                         (unsigned int)P,
                         (unsigned int)&v77,
                         (__int64)&v85,
                         a1 + 416) == -1073741789 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x5246744Eu);
      v91 = PoolWithTag;
      LfsReadRestartArea(
        *(_QWORD *)(a2 + 224),
        (unsigned int)&NumberOfBytes,
        (_DWORD)PoolWithTag,
        (unsigned int)&v77,
        (__int64)&v85,
        a1 + 416);
    }
    v10 = *(_BYTE **)v82;
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 224), (__int64)v99, &v88);
  *(_QWORD *)(a2 + 1328) = v100;
  *(_QWORD *)(a2 + 1336) = v101;
  if ( v77 )
  {
    *(_QWORD *)ulAddend = *((_QWORD *)PoolWithTag + 8);
    *(_QWORD *)pulResult = *((_QWORD *)PoolWithTag + 11);
    goto LABEL_24;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
  {
LABEL_24:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v77 )
    {
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)ulAddend;
      *((_QWORD *)PoolWithTag + 11) = *(_QWORD *)pulResult;
    }
    goto LABEL_26;
  }
  v12 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v12 && PoolWithTag[1] )
  {
    *v10 = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v85 = 0LL;
    goto LABEL_26;
  }
  v13 = *(_DWORD *)(a2 + 4844);
  if ( v12 != v13 )
  {
    if ( v12 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v95);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1288), 0);
      *(_QWORD *)(a2 + 1288) = v96;
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1056));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v13 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v95);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1288), 0);
      *(_QWORD *)(a2 + 1288) = v96;
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1056));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  if ( NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_26:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 1952) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1960) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1968) = 0LL;
  v14 = *((_QWORD *)PoolWithTag + 1);
  a5->QuadPart = v14;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v14 = v85;
  a5->QuadPart = v14;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v94,
                              (__int64)&NumberOfBytes);
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      **(_BYTE **)v82 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v85 = 0LL;
    }
    else
    {
      v16 = 40;
      if ( *PoolWithTag == 2 )
        v16 = 48;
      if ( *(unsigned __int16 *)RestartTable < v16 )
      {
        *(_DWORD *)(a1 + 416) = 80;
        v94[29] = (unsigned __int16 *)0x28B001E04E1LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967329, 0, v76);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28B001E04E1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967329LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967329LL);
      }
      ExFreePoolWithTag(*(PVOID *)(a2 + 1288), 0);
      v17 = NumberOfBytes;
      v18 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1288) = v18;
      memmove(v18, RestartTable, v17);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v94);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1080), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1184), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    v19 = (_WORD *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 4), (unsigned int)v94, (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v78 = 1;
    if ( *PoolWithTag )
    {
      if ( *v19 < 0x28u )
      {
        *(_DWORD *)(a1 + 416) = 70;
        v94[14] = (unsigned __int16 *)0x117001E057DLL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967485, 0, v76);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x117001E057DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967485LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967485LL);
      }
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v28 = NumberOfBytes;
      v29 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v29;
      memmove(v29, v19, v28);
      for ( i = NtfsGetFirstRestartTable(a3); i; i = NtfsGetNextRestartTable(a3, v32) )
      {
        v31 = i[3];
        if ( !v31
          || RtlULongMult(v31 - 1, 8u, ulAddend) < 0
          || RtlULongAdd(0x28u, ulAddend[0], v82) < 0
          || **(unsigned __int16 **)(a3 + 208) < v82[0] )
        {
          *(_DWORD *)(a1 + 416) = 70;
          v94[15] = (unsigned __int16 *)0x118001E059FLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967519, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x118001E059FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967519LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967519LL);
        }
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v78 = 1;
    }
    else
    {
      v20 = *v19;
      if ( *v19 < 0x2Cu )
      {
        *(_DWORD *)(a1 + 416) = 70;
        v94[12] = (unsigned __int16 *)0x115001E0534LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967412, 0, v76);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x115001E0534LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967412LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967412LL);
      }
      v98 = v19;
      if ( (unsigned __int64)v20 - 44 > (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v78 = 0;
        NtfsInitializeRestartTable((unsigned __int16)*v19 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v78 = 1;
      }
      for ( j = NtfsGetFirstRestartTable((__int64)v97); j; j = NtfsGetNextRestartTable((__int64)v97, (__int64)j) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a3);
        v23 = *(unsigned __int16 **)(a3 + 208);
        if ( (v23[3] & 1) != 0 )
          v24 = (__int64)v23 + (RestartTableIndex - 1) * *v23 + 24;
        else
          v24 = (__int64)v23 + RestartTableIndex;
        *(_OWORD *)v24 = *(_OWORD *)j;
        *(_QWORD *)(v24 + 16) = *(_QWORD *)(j + 5);
        *(_QWORD *)(v24 + 24) = *(_QWORD *)(j + 7);
        v25 = *(_DWORD *)(v24 + 12);
        if ( v25 )
        {
          if ( RtlULongMult(v25 - 1, 8u, pulResult) < 0
            || (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < pulResult[0] )
          {
            *(_DWORD *)(a1 + 416) = 70;
            v94[13] = (unsigned __int16 *)0xE8001E0568LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967464, 0, v76);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E0568LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967464LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967464LL);
          }
          memmove((void *)(v26 + 32), j + 9, 8LL * v27);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v94);
    if ( *(_DWORD *)(a2 + 348) > 0x1000u )
    {
      for ( k = NtfsGetFirstRestartTable(a3); k; k = NtfsGetNextRestartTable(a3, (__int64)k) )
      {
        NextRestartTable = k;
        *(_QWORD *)ulAddend = k;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          *(_QWORD *)ulAddend = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == k[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)k + 2) )
          {
            v35 = *((_QWORD *)NextRestartTable + 3);
            if ( v35 < *((_QWORD *)k + 3) )
              *((_QWORD *)k + 3) = v35;
            v36 = *(unsigned __int16 **)(a3 + 208);
            v37 = (_DWORD)NextRestartTable - (_DWORD)v36;
            if ( (v36[3] & 1) != 0 )
              v37 = (v37 - 24) / *v36 + 1;
            NtfsFreeRestartTableIndex(a3, v37);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4844) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
    v79 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
LABEL_137:
    v46 = *(_WORD ***)v84;
    goto LABEL_138;
  }
  if ( PoolWithTag[13] )
  {
    LfsReadLogRecord(*(_QWORD *)(a2 + 224), *((_QWORD *)PoolWithTag + 3), 2, v94, (_DWORD *)(a1 + 416));
    v38 = (int)v94[8];
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v94,
            v94[9],
            (unsigned int)v94[8],
            HIDWORD(v94[7]),
            **(unsigned __int16 **)(a2 + 1288),
            *(_WORD *)(*(_QWORD *)(a2 + 1288) + 6LL),
            (_DWORD *)(a1 + 416)) )
    {
      v94[16] = (unsigned __int16 *)0xE3001E05F7LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1967607, 0, v76);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05F7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967607LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967607LL);
    }
    v40 = *(_WORD *)(v39 + 14);
    if ( v40 <= 1u )
      v41 = 0;
    else
      v41 = 8 * (v40 - 1);
    v42 = v38 - v41 - 40;
    NumberOfBytes = v42;
    if ( v40 <= 1u )
      v43 = 0LL;
    else
      v43 = 8LL * (v40 - 1);
    v44 = v43 + v39;
    if ( PoolWithTag[13] > v42 )
    {
      *(_DWORD *)(a1 + 416) = 78;
      v94[17] = (unsigned __int16 *)0x289001E0601LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1967617, 0, v76);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x289001E0601LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967617LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967617LL);
    }
    v45 = ExAllocatePoolWithTag((POOL_TYPE)528, v42, 0x5246744Eu);
    v46 = *(_WORD ***)v84;
    **(_QWORD **)v84 = v45;
    memmove(v45, (const void *)(v44 + 40), v42);
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v94);
  }
  else
  {
    v46 = *(_WORD ***)v84;
  }
  if ( PoolWithTag[12] )
  {
    v47 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 2),
                                (unsigned int)v94,
                                (__int64)&NumberOfBytes);
    if ( *v47 < (unsigned int)(*PoolWithTag != 0 ? 40 : 44) )
    {
      *(_DWORD *)(a1 + 416) = 79;
      v94[18] = (unsigned __int16 *)0x28A001E0631LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1967665, 0, v76);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28A001E0631LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967665LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967665LL);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
    v79 = 1;
    v48 = NumberOfBytes;
    if ( *PoolWithTag )
    {
      v59 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      v83 = v59;
      ExFreePoolWithTag(*(PVOID *)(a2 + 1056), 0);
      *(_QWORD *)(a2 + 1056) = v59;
      v83 = 0LL;
      memmove(v59, v47, v48);
      FirstRestartTable = NtfsGetFirstRestartTable(a2 + 848);
      *(_QWORD *)v82 = FirstRestartTable;
      while ( FirstRestartTable )
      {
        v61 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
        v83 = v61;
        memset(v61, 0, 0x30uLL);
        v62 = *(_QWORD **)(a2 + 4888);
        if ( *v62 != a2 + 4880 )
          __fastfail(3u);
        *v61 = a2 + 4880;
        v61[1] = v62;
        *v62 = v61;
        *(_QWORD *)(a2 + 4888) = v61;
        *((_QWORD *)FirstRestartTable + 4) = v61;
        v83 = 0LL;
        v63 = *(unsigned __int16 **)(a2 + 1056);
        if ( (v63[3] & 1) != 0 )
          v64 = ((int)FirstRestartTable - (int)v63 - 24) / (unsigned int)*v63 + 1;
        else
          v64 = (_DWORD)FirstRestartTable - *(_DWORD *)(a2 + 1056);
        *(_DWORD *)(*((_QWORD *)FirstRestartTable + 4) + 16LL) = v64;
        FirstRestartTable = NtfsGetNextRestartTable(a2 + 848, (__int64)FirstRestartTable);
        *(_QWORD *)v82 = FirstRestartTable;
      }
    }
    else
    {
      v49 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      v83 = v49;
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4872) + 208LL), 0);
      *(_QWORD *)(*(_QWORD *)(a2 + 4872) + 208LL) = v49;
      v83 = 0LL;
      memmove(*(void **)(*(_QWORD *)(a2 + 4872) + 208LL), v47, (unsigned int)v48);
      v50 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4872));
      *(_QWORD *)pulResult = v50;
      while ( v50 )
      {
        v51 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
        v83 = v51;
        memset(v51, 0, 0x30uLL);
        v52 = NtfsAllocateRestartTableIndex(a2 + 848);
        v50[1] = v52;
        v53 = *(unsigned __int16 **)(a2 + 1056);
        if ( (v53[3] & 1) != 0 )
          v54 = (__int64)v53 + (v52 - 1) * *v53 + 24;
        else
          v54 = (__int64)v53 + v52;
        *(_QWORD *)v82 = v54;
        v55 = *(_QWORD **)(a2 + 4888);
        if ( *v55 != a2 + 4880 )
          __fastfail(3u);
        *v51 = a2 + 4880;
        v51[1] = v55;
        *v55 = v51;
        *(_QWORD *)(a2 + 4888) = v51;
        *(_QWORD *)(v54 + 32) = v51;
        v83 = 0LL;
        v56 = *(_QWORD *)(a2 + 4872);
        v57 = *(unsigned __int16 **)(v56 + 208);
        if ( (v57[3] & 1) != 0 )
          v58 = ((int)v50 - (int)v57 - 24) / (unsigned int)*v57 + 1;
        else
          v58 = (_DWORD)v50 - *(_DWORD *)(v56 + 208);
        *(_DWORD *)(*(_QWORD *)(v54 + 32) + 16LL) = v58;
        *(_DWORD *)(v54 + 4) = v50[10];
        *(_DWORD *)(v54 + 8) = v50[7];
        *(_QWORD *)(v54 + 16) = *((_QWORD *)v50 + 1);
        *(_QWORD *)(v54 + 24) = *((_QWORD *)v50 + 2);
        v50 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4872), (__int64)v50);
        *(_QWORD *)pulResult = v50;
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v94);
    goto LABEL_137;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
  v79 = 1;
LABEL_138:
  if ( *(_DWORD *)(a2 + 4844) < 2u )
  {
    v65 = PoolWithTag[13];
    if ( v65 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4872) + 208LL) + 4LL) )
      {
        *(_DWORD *)(a1 + 416) = 74;
        v94[19] = (unsigned __int16 *)0x283001E06E5LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967845, 0, v76);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x283001E06E5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967845LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967845LL);
      }
      v89 = PoolWithTag[13];
      v84[0] = 0;
      v66 = *v46;
      v92 = *v46;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_3632954680_63143016_FeatureDescriptorDetails) && v65 - 1 <= 2 )
      {
        *(_DWORD *)(a1 + 416) = 78;
        v94[20] = (unsigned __int16 *)0x290001E06FALL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967866, 0, v76);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x290001E06FALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967866LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967866LL);
      }
      while ( *v66 )
      {
        if ( v65 < 4 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v94[21] = (unsigned __int16 *)0x284001E070DLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967885, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x284001E070DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967885LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967885LL);
        }
        v82[0] = (unsigned __int16)v66[1];
        if ( RtlULongAdd(6u, v82[0], v84) < 0 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v94[22] = (unsigned __int16 *)0x285001E0714LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967892, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x285001E0714LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967892LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967892LL);
        }
        v68 = v84[0];
        if ( v84[0] > v65 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v94[23] = (unsigned __int16 *)0x286001E071BLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967899, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x286001E071BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967899LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967899LL);
        }
        v69 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4872) + 208LL);
        v70 = v69[3] & 1;
        if ( v70 )
        {
          if ( !v67 || v67 > v69[1] )
            goto LABEL_200;
        }
        else if ( v67 < 0x18u || v67 >= *v69 * (unsigned int)v69[1] + 24 || ((unsigned __int64)v67 - 24) % *v69 )
        {
LABEL_200:
          *(_DWORD *)(a1 + 416) = 73;
          v94[28] = (unsigned __int16 *)0xE9001E0722LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967906, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E0722LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967906LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967906LL);
        }
        if ( v70 )
          v71 = (__int64)v69 + (v67 - 1) * *v69 + 24;
        else
          v71 = (__int64)v69 + v67;
        if ( *(_DWORD *)v71 != -1 )
        {
          *(_DWORD *)(a1 + 416) = 74;
          v94[24] = (unsigned __int16 *)0xEA001E072BLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967915, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E072BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967915LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967915LL);
        }
        if ( !*(_DWORD *)(a2 + 4844) )
        {
          v72 = *(unsigned __int16 **)(a2 + 1056);
          v73 = v72[3] & 1;
          if ( v73 )
          {
            v74 = *(_DWORD *)(v71 + 4);
            if ( !v74 || v74 > v72[1] )
              goto LABEL_191;
          }
          else
          {
            v74 = *(_DWORD *)(v71 + 4);
            if ( v74 < 0x18
              || (v75 = *v72, v74 >= (unsigned int)v75 * v72[1] + 24)
              || ((unsigned __int64)v74 - 24) % v75 )
            {
LABEL_191:
              *(_DWORD *)(a1 + 416) = 73;
              v94[26] = (unsigned __int16 *)0xEB001E0738LL;
              NtfsAttachCorruptionSimple(a1, 1, 2050, 1967928, 0, v76);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E0738LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967928LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967928LL);
            }
          }
          if ( v73 )
            v71 = (__int64)v72 + (v74 - 1) * *v72 + 24;
          else
            v71 = (__int64)v72 + v74;
          if ( *(_DWORD *)v71 != -1 )
          {
            *(_DWORD *)(a1 + 416) = 74;
            v94[25] = (unsigned __int16 *)0xEC001E0742LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967938, 0, v76);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E0742LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967938LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967938LL);
          }
        }
        *(_WORD *)(*(_QWORD *)(v71 + 32) + 32LL) = v82[0];
        *(_WORD *)(*(_QWORD *)(v71 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v71 + 32) + 32LL);
        *(_QWORD *)(*(_QWORD *)(v71 + 32) + 40LL) = v66 + 2;
        v65 -= v68;
        v89 = v65;
        v66 = (_WORD *)((char *)v66 + v68);
        v92 = v66;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_3632954680_63143016_FeatureDescriptorDetails) && v65 < 4 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v94[27] = (unsigned __int16 *)0x291001E0757LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967959, 0, v76);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x291001E0757LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967959LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967959LL);
        }
      }
    }
  }
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
