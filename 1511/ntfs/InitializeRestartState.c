/*
 * XREFs of InitializeRestartState @ 0x1C011729C
 * Callers:
 *     NtfsRestartVolume @ 0x1C0117070 (NtfsRestartVolume.c)
 * Callees:
 *     InitializeNewTable @ 0x1C000A90C (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C000A9C0 (NtfsLinkRestartTable.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B1A0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E66C (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckLogRecord @ 0x1C0090B10 (NtfsCheckLogRecord.c)
 *     LfsQueryLogFileInformation @ 0x1C00A2C60 (LfsQueryLogFileInformation.c)
 *     NtfsGetFirstRestartTable @ 0x1C00ADA88 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00AE4BC (NtfsGetNextRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C00AE4F8 (NtfsFreeRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00AE548 (NtfsInitializeRestartTable.c)
 *     LfsReadLogRecord @ 0x1C00FD328 (LfsReadLogRecord.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C00FF188 (NtfsAddOpenAttributeForScb.c)
 *     LfsTerminateLogQuery @ 0x1C01061F8 (LfsTerminateLogQuery.c)
 *     NtfsUpdateOatVersion @ 0x1C0107430 (NtfsUpdateOatVersion.c)
 *     LfsReadRestartArea @ 0x1C01181B4 (LfsReadRestartArea.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C01B4C28 (ReadRestartTable.c)
 */

void __fastcall InitializeRestartState(
        __int64 a1,
        __int64 a2,
        __int64 Resource,
        _QWORD *a4,
        LARGE_INTEGER *a5,
        void *a6)
{
  _DWORD *PoolWithTag; // r12
  LONGLONG v10; // rax
  _BYTE *RestartTable; // r13
  unsigned int v12; // ebx
  PVOID v13; // rax
  unsigned __int16 *v14; // r13
  _DWORD *i; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned int v20; // ebx
  PVOID v21; // rax
  _DWORD *j; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v24; // rax
  unsigned __int16 *v25; // rcx
  unsigned int v26; // eax
  unsigned __int16 *v27; // rbx
  unsigned __int16 v28; // dx
  int v29; // r8d
  __int64 v30; // rdx
  unsigned __int16 *v31; // rdi
  unsigned int v32; // ebx
  PVOID v33; // rax
  size_t v34; // rdi
  _QWORD *v35; // rbx
  _DWORD *v36; // rbx
  _QWORD *v37; // rdi
  unsigned int v38; // eax
  unsigned __int16 *v39; // rdx
  __int64 v40; // r8
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  unsigned __int16 *v43; // rcx
  unsigned int v44; // ecx
  _QWORD *v45; // rbx
  _QWORD *FirstRestartTable; // rbx
  _QWORD *v47; // rdi
  _QWORD *v48; // rcx
  unsigned __int16 *v49; // rcx
  unsigned int v50; // ecx
  unsigned __int16 *k; // r10
  unsigned __int16 v52; // r8
  unsigned __int16 *v53; // r9
  __int16 v54; // r11
  __int64 v55; // rdx
  unsigned __int16 *v56; // r9
  __int16 v57; // r11
  unsigned int v58; // r8d
  unsigned __int64 v59; // rcx
  int v60; // eax
  int v61; // ecx
  int v62; // [rsp+28h] [rbp-450h]
  char v63; // [rsp+42h] [rbp-436h] BYREF
  char v64; // [rsp+43h] [rbp-435h]
  char v65; // [rsp+44h] [rbp-434h]
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-430h] BYREF
  _QWORD *v67; // [rsp+50h] [rbp-428h]
  void *Src; // [rsp+58h] [rbp-420h]
  LONGLONG v69; // [rsp+60h] [rbp-418h] BYREF
  _QWORD v70[2]; // [rsp+68h] [rbp-410h] BYREF
  __int64 v71; // [rsp+78h] [rbp-400h]
  _BYTE *v72; // [rsp+80h] [rbp-3F8h]
  __int64 v73; // [rsp+90h] [rbp-3E8h]
  _DWORD *v74; // [rsp+A0h] [rbp-3D8h]
  unsigned __int16 *v75[18]; // [rsp+B0h] [rbp-3C8h] BYREF
  _BYTE v76[208]; // [rsp+140h] [rbp-338h] BYREF
  __int64 v77; // [rsp+210h] [rbp-268h]
  _BYTE v78[208]; // [rsp+220h] [rbp-258h] BYREF
  unsigned __int16 *v79; // [rsp+2F0h] [rbp-188h]
  char v80[32]; // [rsp+300h] [rbp-178h] BYREF
  __int64 v81; // [rsp+320h] [rbp-158h]
  __int64 v82; // [rsp+338h] [rbp-140h]
  _BYTE P[224]; // [rsp+350h] [rbp-128h] BYREF

  v71 = (__int64)a4;
  v70[1] = a2;
  v73 = Resource;
  Src = a6;
  memset(v75, 0, 88);
  v69 = 0LL;
  v67 = 0LL;
  LODWORD(NumberOfBytes) = 224;
  LODWORD(v70[0]) = 80;
  v63 = 0;
  v65 = 0;
  v64 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(
    8 * *(_DWORD *)(a2 + 388) + 32,
    0x20u,
    *(_DWORD *)(a2 + 4836) >= 2u,
    0,
    (PERESOURCE)Resource);
  PoolWithTag = P;
  v72 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(
                       *(_QWORD *)(a2 + 216),
                       (unsigned int)&NumberOfBytes,
                       (unsigned int)P,
                       (unsigned int)&v63,
                       (__int64)&v69,
                       a1 + 416) == -1073741789 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)NumberOfBytes, 0x5246744Eu);
    v72 = PoolWithTag;
    LfsReadRestartArea(
      *(_QWORD *)(a2 + 216),
      (unsigned int)&NumberOfBytes,
      (_DWORD)PoolWithTag,
      (unsigned int)&v63,
      (__int64)&v69,
      a1 + 416);
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 216), (__int64)v80, v70);
  *(_QWORD *)(a2 + 1320) = v81;
  *(_QWORD *)(a2 + 1328) = v82;
  if ( v63 )
  {
    v70[0] = *((_QWORD *)PoolWithTag + 8);
    NumberOfBytes = *((_QWORD *)PoolWithTag + 11);
    goto LABEL_7;
  }
  if ( !(_DWORD)NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
  {
LABEL_7:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v63 )
    {
      *((_QWORD *)PoolWithTag + 8) = v70[0];
      *((_QWORD *)PoolWithTag + 11) = NumberOfBytes;
    }
    goto LABEL_9;
  }
  v60 = *PoolWithTag;
  if ( *PoolWithTag > 2u || !v60 && PoolWithTag[1] )
  {
    *(_BYTE *)Src = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v69 = 0LL;
    goto LABEL_9;
  }
  v61 = *(_DWORD *)(a2 + 4836);
  if ( v60 != v61 )
  {
    if ( v60 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v76);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1280), 0);
      *(_QWORD *)(a2 + 1280) = v77;
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1048));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(Resource + 208));
    }
    else if ( v61 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v76);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1280), 0);
      *(_QWORD *)(a2 + 1280) = v77;
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1048));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(Resource + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  if ( (_DWORD)NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_9:
    LODWORD(NumberOfBytes) = 112;
  }
  *(_QWORD *)(a2 + 1944) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1952) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1960) = 0LL;
  v10 = *((_QWORD *)PoolWithTag + 1);
  a5->QuadPart = v10;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v10 = v69;
  a5->QuadPart = v10;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v75,
                              (__int64)&NumberOfBytes);
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2u )
    {
      *(_BYTE *)Src = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      LODWORD(NumberOfBytes) = 112;
      v69 = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1280), 0);
      v12 = NumberOfBytes;
      v13 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1280) = v13;
      memmove(v13, RestartTable, v12);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 216), v75);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1176), 1u);
  v65 = 1;
  if ( PoolWithTag[14] )
  {
    v14 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 4),
                                (unsigned int)v75,
                                (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    if ( *PoolWithTag )
    {
      ExFreePoolWithTag(*(PVOID *)(Resource + 208), 0);
      *(_QWORD *)(Resource + 208) = 0LL;
      v20 = NumberOfBytes;
      v21 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(Resource + 208) = v21;
      memmove(v21, v14, v20);
      ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    }
    else
    {
      v79 = v14;
      if ( (unsigned __int64)*v14 - 44 > (unsigned __int64)**(unsigned __int16 **)(Resource + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)Resource);
        NtfsInitializeRestartTable(*v14 - 4, 0x20u, 0, 0, (PERESOURCE)Resource);
        ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
      }
      for ( i = NtfsGetFirstRestartTable((__int64)v78); i; i = NtfsGetNextRestartTable((__int64)v78, (__int64)i) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(Resource);
        v17 = *(unsigned __int16 **)(Resource + 208);
        if ( (v17[3] & 1) != 0 )
          v18 = (__int64)v17 + (RestartTableIndex - 1) * *v17 + 24;
        else
          v18 = (__int64)v17 + RestartTableIndex;
        *(_OWORD *)v18 = *(_OWORD *)i;
        *(_QWORD *)(v18 + 16) = *(_QWORD *)(i + 5);
        *(_QWORD *)(v18 + 24) = *(_QWORD *)(i + 7);
        v19 = *(unsigned int *)(v18 + 12);
        if ( (_DWORD)v19 )
        {
          if ( (unsigned __int64)**(unsigned __int16 **)(Resource + 208) - 40 < 8
                                                                              * (unsigned __int64)(unsigned int)(v19 - 1) )
          {
            *(_DWORD *)(a1 + 416) = 70;
            v71 = 0xE8001E053DLL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967421, 0, v62);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E053DLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967421);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967421LL);
          }
          memmove((void *)(v18 + 32), i + 9, 8 * v19);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 216), v75);
    if ( *(_DWORD *)(a2 + 340) > 0x1000u )
    {
      for ( j = NtfsGetFirstRestartTable(Resource); j; j = NtfsGetNextRestartTable(Resource, (__int64)j) )
      {
        NextRestartTable = j;
        v70[0] = j;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(Resource, (__int64)NextRestartTable);
          v70[0] = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == j[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)j + 2) )
          {
            v24 = *((_QWORD *)NextRestartTable + 3);
            if ( v24 < *((_QWORD *)j + 3) )
              *((_QWORD *)j + 3) = v24;
            v25 = *(unsigned __int16 **)(Resource + 208);
            v26 = (_DWORD)NextRestartTable - (_DWORD)v25;
            if ( (v25[3] & 1) != 0 )
              v26 = (v26 - 24) / *v25 + 1;
            NtfsFreeRestartTableIndex(Resource, v26);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4836) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
    v64 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 216), *((_QWORD *)PoolWithTag + 3), 2, v75, (_DWORD *)(a1 + 416));
      v27 = v75[9];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v75,
              v75[9],
              (unsigned int)v75[8],
              HIDWORD(v75[7]),
              **(unsigned __int16 **)(a2 + 1280),
              *(_WORD *)(*(_QWORD *)(a2 + 1280) + 6LL),
              (_DWORD *)(a1 + 416)) )
      {
        v75[15] = (unsigned __int16 *)0xE3001E05A8LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967528, 0, v62);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05A8LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967528);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967528LL);
      }
      v28 = v27[7];
      if ( v28 <= 1u )
        v29 = 0;
      else
        v29 = 8 * (v28 - 1);
      LODWORD(NumberOfBytes) = LODWORD(v75[8]) - v29 - 40;
      if ( v28 <= 1u )
        v30 = 0LL;
      else
        v30 = 4LL * (v28 - 1);
      v31 = &v27[v30];
      v32 = LODWORD(v75[8]) - v29 - 40;
      v33 = ExAllocatePoolWithTag((POOL_TYPE)528, v32, 0x5246744Eu);
      *(_QWORD *)v71 = v33;
      memmove(v33, v31 + 20, v32);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 216), v75);
    }
    if ( PoolWithTag[12] )
    {
      Src = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v75, (__int64)&NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
      v64 = 1;
      v34 = (unsigned int)NumberOfBytes;
      if ( *PoolWithTag )
      {
        v45 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5246744Eu);
        v67 = v45;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1048), 0);
        *(_QWORD *)(a2 + 1048) = v45;
        v67 = 0LL;
        memmove(v45, Src, v34);
        FirstRestartTable = NtfsGetFirstRestartTable(a2 + 840);
        Src = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v47 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v67 = v47;
          memset(v47, 0, 0x30uLL);
          v48 = *(_QWORD **)(a2 + 4880);
          *v47 = a2 + 4872;
          v47[1] = v48;
          if ( *v48 != a2 + 4872 )
            __fastfail(3u);
          *v48 = v47;
          *(_QWORD *)(a2 + 4880) = v47;
          FirstRestartTable[4] = v47;
          v67 = 0LL;
          v49 = *(unsigned __int16 **)(a2 + 1048);
          if ( (v49[3] & 1) != 0 )
            v50 = ((int)FirstRestartTable - (int)v49 - 24) / (unsigned int)*v49 + 1;
          else
            v50 = (_DWORD)FirstRestartTable - *(_DWORD *)(a2 + 1048);
          *(_DWORD *)(FirstRestartTable[4] + 16LL) = v50;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 840, (__int64)FirstRestartTable);
          Src = FirstRestartTable;
        }
      }
      else
      {
        v35 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5246744Eu);
        v67 = v35;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4864) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4864) + 208LL) = v35;
        v67 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4864) + 208LL), Src, (unsigned int)v34);
        v36 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4864));
        v74 = v36;
        while ( v36 )
        {
          v37 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v67 = v37;
          memset(v37, 0, 0x30uLL);
          v38 = NtfsAllocateRestartTableIndex(a2 + 840);
          v36[1] = v38;
          v39 = *(unsigned __int16 **)(a2 + 1048);
          if ( (v39[3] & 1) != 0 )
            v40 = (__int64)v39 + (v38 - 1) * *v39 + 24;
          else
            v40 = (__int64)v39 + v38;
          Src = (void *)v40;
          v41 = *(_QWORD **)(a2 + 4880);
          *v37 = a2 + 4872;
          v37[1] = v41;
          if ( *v41 != a2 + 4872 )
            __fastfail(3u);
          *v41 = v37;
          *(_QWORD *)(a2 + 4880) = v37;
          *(_QWORD *)(v40 + 32) = v37;
          v67 = 0LL;
          v42 = *(_QWORD *)(a2 + 4864);
          v43 = *(unsigned __int16 **)(v42 + 208);
          if ( (v43[3] & 1) != 0 )
            v44 = ((int)v36 - (int)v43 - 24) / (unsigned int)*v43 + 1;
          else
            v44 = (_DWORD)v36 - *(_DWORD *)(v42 + 208);
          *(_DWORD *)(*(_QWORD *)(v40 + 32) + 16LL) = v44;
          *(_DWORD *)(v40 + 4) = v36[10];
          *(_DWORD *)(v40 + 8) = v36[7];
          *(_QWORD *)(v40 + 16) = *((_QWORD *)v36 + 1);
          *(_QWORD *)(v40 + 24) = *((_QWORD *)v36 + 2);
          v36 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4864), (__int64)v36);
          v74 = v36;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 216), v75);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
      v64 = 1;
    }
  }
  if ( *(_DWORD *)(a2 + 4836) < 2u && PoolWithTag[13] )
  {
    for ( k = *(unsigned __int16 **)v71; ; k = (unsigned __int16 *)((char *)k + k[1] + 6) )
    {
      v52 = *k;
      if ( !*k )
        break;
      v53 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL);
      v54 = v53[3] & 1;
      if ( v54 )
      {
        if ( !v52 || v52 > v53[1] )
          goto LABEL_125;
      }
      else if ( v52 < 0x18u || v52 >= *v53 * (unsigned int)v53[1] + 24 || ((unsigned __int64)v52 - 24) % *v53 )
      {
LABEL_125:
        *(_DWORD *)(a1 + 416) = 73;
        v75[13] = (unsigned __int16 *)0xE9001E0680LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967744, 0, v62);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E0680LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967744);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967744LL);
      }
      if ( v54 )
        v55 = (__int64)v53 + (v52 - 1) * *v53 + 24;
      else
        v55 = (__int64)v53 + v52;
      if ( *(_DWORD *)v55 != -1 )
      {
        *(_DWORD *)(a1 + 416) = 74;
        v75[16] = (unsigned __int16 *)0xEA001E0689LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967753, 0, v62);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E0689LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967753);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967753LL);
      }
      if ( !*(_DWORD *)(a2 + 4836) )
      {
        v56 = *(unsigned __int16 **)(a2 + 1048);
        v57 = v56[3] & 1;
        if ( v57 )
        {
          v58 = *(_DWORD *)(v55 + 4);
          if ( !v58 || v58 > v56[1] )
            goto LABEL_121;
        }
        else
        {
          v58 = *(_DWORD *)(v55 + 4);
          if ( v58 < 0x18 || (v59 = *v56, v58 >= (unsigned int)v59 * v56[1] + 24) || ((unsigned __int64)v58 - 24) % v59 )
          {
LABEL_121:
            *(_DWORD *)(a1 + 416) = 73;
            v75[12] = (unsigned __int16 *)0xEB001E0696LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967766, 0, v62);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E0696LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967766);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967766LL);
          }
        }
        if ( v57 )
          v55 = (__int64)v56 + (v58 - 1) * *v56 + 24;
        else
          v55 = (__int64)v56 + v58;
        if ( *(_DWORD *)v55 != -1 )
        {
          *(_DWORD *)(a1 + 416) = 74;
          v75[14] = (unsigned __int16 *)0xEC001E06A0LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967776, 0, v62);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E06A0LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967776);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967776LL);
        }
      }
      *(_WORD *)(*(_QWORD *)(v55 + 32) + 32LL) = k[1];
      *(_WORD *)(*(_QWORD *)(v55 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v55 + 32) + 32LL);
      *(_QWORD *)(*(_QWORD *)(v55 + 32) + 40LL) = k + 2;
    }
  }
  if ( PoolWithTag != (_DWORD *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
