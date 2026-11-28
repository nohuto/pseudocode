/*
 * XREFs of InitializeRestartState @ 0x1C012FF2C
 * Callers:
 *     NtfsRestartVolume @ 0x1C0131170 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     InitializeNewTable @ 0x1C000E5DC (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C000E6A4 (NtfsLinkRestartTable.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C00155A4 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     LfsQueryLogFileInformation @ 0x1C00AF454 (LfsQueryLogFileInformation.c)
 *     NtfsInitializeRestartTable @ 0x1C00FCF70 (NtfsInitializeRestartTable.c)
 *     LfsReadRestartArea @ 0x1C0130E3C (LfsReadRestartArea.c)
 *     NtfsFreeRestartTable @ 0x1C0133940 (NtfsFreeRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C013B8C8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C013B908 (NtfsGetFirstRestartTable.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C014017C (NtfsAddOpenAttributeForScb.c)
 *     LfsReadLogRecord @ 0x1C014F4F0 (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C014FE30 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C01508F4 (LfsTerminateLogQuery.c)
 *     NtfsUpdateOatVersion @ 0x1C01550E4 (NtfsUpdateOatVersion.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C01E227C (ReadRestartTable.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, _BYTE *a6)
{
  _BYTE *v10; // rbx
  unsigned int *PoolWithTag; // r12
  LONGLONG v12; // rax
  _BYTE *RestartTable; // r13
  unsigned int v14; // ebx
  PVOID v15; // rax
  unsigned __int16 *v16; // r13
  __int64 i; // rbx
  unsigned int RestartTableIndex; // eax
  __int64 v19; // r8
  unsigned __int16 *v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  unsigned int v23; // ebx
  PVOID v24; // rax
  __int64 v25; // r8
  __int64 j; // r13
  __int64 NextRestartTable; // rbx
  __int64 v28; // rax
  unsigned __int16 *v29; // rcx
  unsigned int v30; // eax
  int v31; // ebx
  __int64 v32; // r8
  unsigned __int16 v33; // cx
  int v34; // eax
  SIZE_T v35; // rbx
  const void *v36; // rdi
  PVOID v37; // rax
  size_t v38; // rdi
  _QWORD *v39; // rbx
  __int64 v40; // rbx
  _QWORD *v41; // rdi
  unsigned int v42; // eax
  unsigned __int16 *v43; // rdx
  __int64 v44; // r8
  _QWORD *v45; // rcx
  __int64 v46; // rdx
  unsigned __int16 *v47; // rcx
  unsigned int v48; // ecx
  _QWORD *v49; // rbx
  _QWORD *FirstRestartTable; // rbx
  _QWORD *v51; // rdi
  __int64 v52; // r8
  _QWORD *v53; // rcx
  unsigned __int16 *v54; // rcx
  unsigned int v55; // ecx
  unsigned __int16 *k; // r10
  unsigned __int16 v57; // r8
  unsigned __int16 *v58; // r9
  __int16 v59; // r11
  __int64 v60; // rdx
  unsigned __int16 *v61; // r9
  __int16 v62; // r11
  unsigned int v63; // r8d
  unsigned __int64 v64; // rcx
  int v65; // eax
  int v66; // ecx
  int v67; // [rsp+28h] [rbp-440h]
  char v68; // [rsp+41h] [rbp-427h] BYREF
  char v69; // [rsp+42h] [rbp-426h]
  char v70; // [rsp+43h] [rbp-425h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-424h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-420h]
  void *Src; // [rsp+50h] [rbp-418h]
  _QWORD *v74; // [rsp+58h] [rbp-410h]
  __int64 v75; // [rsp+60h] [rbp-408h] BYREF
  _QWORD v76[2]; // [rsp+68h] [rbp-400h] BYREF
  __int64 v77; // [rsp+78h] [rbp-3F0h]
  _BYTE *v78; // [rsp+80h] [rbp-3E8h]
  __int64 v79; // [rsp+88h] [rbp-3E0h]
  __int64 v80; // [rsp+90h] [rbp-3D8h]
  _QWORD v81[18]; // [rsp+A0h] [rbp-3C8h] BYREF
  _BYTE v82[208]; // [rsp+130h] [rbp-338h] BYREF
  __int64 v83; // [rsp+200h] [rbp-268h]
  _BYTE v84[208]; // [rsp+210h] [rbp-258h] BYREF
  unsigned __int16 *v85; // [rsp+2E0h] [rbp-188h]
  char v86[32]; // [rsp+2F0h] [rbp-178h] BYREF
  __int64 v87; // [rsp+310h] [rbp-158h]
  __int64 v88; // [rsp+328h] [rbp-140h]
  _BYTE P[224]; // [rsp+340h] [rbp-128h] BYREF

  v77 = (__int64)a4;
  v76[1] = a2;
  v80 = a3;
  v10 = a6;
  Src = a6;
  memset(v81, 0, 0x58uLL);
  v76[0] = 0LL;
  v74 = 0LL;
  NumberOfBytes = 224;
  LODWORD(v75) = 80;
  v68 = 0;
  NumberOfBytes_4 = 0;
  v70 = 0;
  v69 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 396) + 32, 0x20u, *(_DWORD *)(a2 + 4892) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v78 = P;
  if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
  {
    if ( (unsigned int)LfsReadRestartArea(
                         *(_QWORD *)(a2 + 224),
                         (unsigned int)&NumberOfBytes,
                         (unsigned int)P,
                         (unsigned int)&v68,
                         (__int64)v76,
                         a1 + 416) == -1073741789 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x5246744Eu);
      v78 = PoolWithTag;
      LfsReadRestartArea(
        *(_QWORD *)(a2 + 224),
        (unsigned int)&NumberOfBytes,
        (_DWORD)PoolWithTag,
        (unsigned int)&v68,
        (__int64)v76,
        a1 + 416);
    }
    v10 = Src;
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 224), (__int64)v86, &v75);
  *(_QWORD *)(a2 + 1376) = v87;
  *(_QWORD *)(a2 + 1384) = v88;
  if ( v68 )
  {
    Src = (void *)*((_QWORD *)PoolWithTag + 8);
    v75 = *((_QWORD *)PoolWithTag + 11);
    goto LABEL_8;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
  {
LABEL_8:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v68 )
    {
      *((_QWORD *)PoolWithTag + 8) = Src;
      *((_QWORD *)PoolWithTag + 11) = v75;
    }
    goto LABEL_10;
  }
  v65 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v65 && PoolWithTag[1] )
  {
    *v10 = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v76[0] = 0LL;
    goto LABEL_10;
  }
  v66 = *(_DWORD *)(a2 + 4892);
  if ( v65 != v66 )
  {
    if ( v65 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v82);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1336), 0);
      *(_QWORD *)(a2 + 1336) = v83;
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1104));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v66 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v82);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1336), 0);
      *(_QWORD *)(a2 + 1336) = v83;
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1104));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  if ( NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_10:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 2000) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 2008) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 2016) = 0LL;
  v12 = *((_QWORD *)PoolWithTag + 1);
  a5->QuadPart = v12;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v12 = v76[0];
  a5->QuadPart = v12;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v81,
                              (__int64)&NumberOfBytes);
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      *v10 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v76[0] = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1336), 0);
      v14 = NumberOfBytes;
      v15 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1336) = v15;
      memmove(v15, RestartTable, v14);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v81);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1232), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    v16 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 4),
                                (unsigned int)v81,
                                (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v69 = 1;
    if ( *PoolWithTag )
    {
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v23 = NumberOfBytes;
      v24 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v24;
      memmove(v24, v16, v23);
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v69 = 1;
    }
    else
    {
      v85 = v16;
      if ( (unsigned __int64)*v16 - 44 > (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v69 = 0;
        NtfsInitializeRestartTable(*v16 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v69 = 1;
      }
      for ( i = NtfsGetFirstRestartTable(v84); i; i = NtfsGetNextRestartTable(v84, i, v19) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a3);
        v20 = *(unsigned __int16 **)(a3 + 208);
        if ( (v20[3] & 1) != 0 )
          v21 = (__int64)v20 + (RestartTableIndex - 1) * *v20 + 24;
        else
          v21 = (__int64)v20 + RestartTableIndex;
        *(_OWORD *)v21 = *(_OWORD *)i;
        *(_QWORD *)(v21 + 16) = *(_QWORD *)(i + 20);
        *(_QWORD *)(v21 + 24) = *(_QWORD *)(i + 28);
        v22 = *(unsigned int *)(v21 + 12);
        if ( (_DWORD)v22 )
        {
          if ( (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < 8 * (unsigned __int64)(unsigned int)(v22 - 1) )
          {
            *(_DWORD *)(a1 + 416) = 70;
            v77 = 0xE8001E053DLL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967421, 0, v67);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E053DLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967421LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967421LL);
          }
          memmove((void *)(v21 + 32), (const void *)(i + 36), 8 * v22);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v81);
    if ( *(_DWORD *)(a2 + 348) > 0x1000u )
    {
      for ( j = NtfsGetFirstRestartTable(a3); j; j = NtfsGetNextRestartTable(a3, j, v25) )
      {
        NextRestartTable = j;
        v75 = j;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, NextRestartTable, v25);
          v75 = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( *(_DWORD *)(NextRestartTable + 4) == *(_DWORD *)(j + 4)
            && *(_QWORD *)(NextRestartTable + 16) == *(_QWORD *)(j + 16) )
          {
            v28 = *(_QWORD *)(NextRestartTable + 24);
            if ( v28 < *(_QWORD *)(j + 24) )
              *(_QWORD *)(j + 24) = v28;
            v29 = *(unsigned __int16 **)(a3 + 208);
            v30 = NextRestartTable - (_DWORD)v29;
            if ( (v29[3] & 1) != 0 )
              v30 = (v30 - 24) / *v29 + 1;
            NtfsFreeRestartTableIndex(a3, v30);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4892) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
    v70 = 1;
    NtfsAddOpenAttributeForScb(a1, a2);
  }
  else
  {
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 224), *((_QWORD *)PoolWithTag + 3), 2LL, v81, a1 + 416);
      v31 = v81[8];
      if ( !(unsigned __int8)NtfsCheckLogRecord(
                               a2,
                               (unsigned int)v81,
                               v81[9],
                               v81[8],
                               HIDWORD(v81[7]),
                               **(unsigned __int16 **)(a2 + 1336),
                               *(_WORD *)(*(_QWORD *)(a2 + 1336) + 6LL),
                               a1 + 416) )
      {
        v81[12] = 0xE3001E05A8LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967528, 0, v67);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05A8LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967528LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967528LL);
      }
      v33 = *(_WORD *)(v32 + 14);
      if ( v33 <= 1u )
        v34 = 0;
      else
        v34 = 8 * v33 - 8;
      v35 = (unsigned int)(v31 - v34 - 40);
      NumberOfBytes = v35;
      if ( v33 > 1u )
        v32 = v32 + 8LL * v33 - 8;
      v36 = (const void *)(v32 + 40);
      v37 = ExAllocatePoolWithTag((POOL_TYPE)528, v35, 0x5246744Eu);
      *(_QWORD *)v77 = v37;
      memmove(v37, v36, v35);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v81);
    }
    if ( PoolWithTag[12] )
    {
      Src = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v81, (__int64)&NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
      v70 = 1;
      v38 = NumberOfBytes;
      if ( *PoolWithTag )
      {
        v49 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v74 = v49;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1104), 0);
        *(_QWORD *)(a2 + 1104) = v49;
        v74 = 0LL;
        memmove(v49, Src, v38);
        FirstRestartTable = (_QWORD *)NtfsGetFirstRestartTable(a2 + 896);
        Src = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v51 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v74 = v51;
          memset(v51, 0, 0x30uLL);
          v53 = *(_QWORD **)(a2 + 4936);
          if ( *v53 != a2 + 4928 )
            __fastfail(3u);
          *v51 = a2 + 4928;
          v51[1] = v53;
          *v53 = v51;
          *(_QWORD *)(a2 + 4936) = v51;
          FirstRestartTable[4] = v51;
          v74 = 0LL;
          v54 = *(unsigned __int16 **)(a2 + 1104);
          if ( (v54[3] & 1) != 0 )
            v55 = ((int)FirstRestartTable - (int)v54 - 24) / (unsigned int)*v54 + 1;
          else
            v55 = (_DWORD)FirstRestartTable - *(_DWORD *)(a2 + 1104);
          *(_DWORD *)(FirstRestartTable[4] + 16LL) = v55;
          FirstRestartTable = (_QWORD *)NtfsGetNextRestartTable(a2 + 896, FirstRestartTable, v52);
          Src = FirstRestartTable;
        }
      }
      else
      {
        v39 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v74 = v39;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v39;
        v74 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4920) + 208LL), Src, (unsigned int)v38);
        v40 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4920));
        v79 = v40;
        while ( v40 )
        {
          v41 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v74 = v41;
          memset(v41, 0, 0x30uLL);
          v42 = NtfsAllocateRestartTableIndex(a2 + 896);
          *(_DWORD *)(v40 + 4) = v42;
          v43 = *(unsigned __int16 **)(a2 + 1104);
          if ( (v43[3] & 1) != 0 )
            v44 = (__int64)v43 + (v42 - 1) * *v43 + 24;
          else
            v44 = (__int64)v43 + v42;
          Src = (void *)v44;
          v45 = *(_QWORD **)(a2 + 4936);
          if ( *v45 != a2 + 4928 )
            __fastfail(3u);
          *v41 = a2 + 4928;
          v41[1] = v45;
          *v45 = v41;
          *(_QWORD *)(a2 + 4936) = v41;
          *(_QWORD *)(v44 + 32) = v41;
          v74 = 0LL;
          v46 = *(_QWORD *)(a2 + 4920);
          v47 = *(unsigned __int16 **)(v46 + 208);
          if ( (v47[3] & 1) != 0 )
            v48 = ((int)v40 - (int)v47 - 24) / (unsigned int)*v47 + 1;
          else
            v48 = v40 - *(_DWORD *)(v46 + 208);
          *(_DWORD *)(*(_QWORD *)(v44 + 32) + 16LL) = v48;
          *(_DWORD *)(v44 + 4) = *(_DWORD *)(v40 + 40);
          *(_DWORD *)(v44 + 8) = *(_DWORD *)(v40 + 28);
          *(_QWORD *)(v44 + 16) = *(_QWORD *)(v40 + 8);
          *(_QWORD *)(v44 + 24) = *(_QWORD *)(v40 + 16);
          v40 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4920), v40, v44);
          v79 = v40;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v81);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
      v70 = 1;
    }
  }
  if ( *(_DWORD *)(a2 + 4892) < 2u && PoolWithTag[13] )
  {
    for ( k = *(unsigned __int16 **)v77; ; k = (unsigned __int16 *)((char *)k + k[1] + 6) )
    {
      v57 = *k;
      if ( !*k )
        break;
      v58 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
      v59 = v58[3] & 1;
      if ( v59 )
      {
        if ( !v57 || v57 > v58[1] )
          goto LABEL_125;
      }
      else if ( v57 < 0x18u || v57 >= *v58 * (unsigned int)v58[1] + 24 || ((unsigned __int64)v57 - 24) % *v58 )
      {
LABEL_125:
        *(_DWORD *)(a1 + 416) = 73;
        v81[16] = 0xE9001E0680LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967744, 0, v67);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E0680LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967744LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967744LL);
      }
      if ( v59 )
        v60 = (__int64)v58 + (v57 - 1) * *v58 + 24;
      else
        v60 = (__int64)v58 + v57;
      if ( *(_DWORD *)v60 != -1 )
      {
        *(_DWORD *)(a1 + 416) = 74;
        v81[13] = 0xEA001E0689LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967753, 0, v67);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E0689LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967753LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967753LL);
      }
      if ( !*(_DWORD *)(a2 + 4892) )
      {
        v61 = *(unsigned __int16 **)(a2 + 1104);
        v62 = v61[3] & 1;
        if ( v62 )
        {
          v63 = *(_DWORD *)(v60 + 4);
          if ( !v63 || v63 > v61[1] )
            goto LABEL_121;
        }
        else
        {
          v63 = *(_DWORD *)(v60 + 4);
          if ( v63 < 0x18 || (v64 = *v61, v63 >= (unsigned int)v64 * v61[1] + 24) || ((unsigned __int64)v63 - 24) % v64 )
          {
LABEL_121:
            *(_DWORD *)(a1 + 416) = 73;
            v81[15] = 0xEB001E0696LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967766, 0, v67);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E0696LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967766LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967766LL);
          }
        }
        if ( v62 )
          v60 = (__int64)v61 + (v63 - 1) * *v61 + 24;
        else
          v60 = (__int64)v61 + v63;
        if ( *(_DWORD *)v60 != -1 )
        {
          *(_DWORD *)(a1 + 416) = 74;
          v81[14] = 0xEC001E06A0LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967776, 0, v67);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E06A0LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967776LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967776LL);
        }
      }
      *(_WORD *)(*(_QWORD *)(v60 + 32) + 32LL) = k[1];
      *(_WORD *)(*(_QWORD *)(v60 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v60 + 32) + 32LL);
      *(_QWORD *)(*(_QWORD *)(v60 + 32) + 40LL) = k + 2;
    }
  }
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
