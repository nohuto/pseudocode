/*
 * XREFs of InitializeRestartState @ 0x1C012CAD4
 * Callers:
 *     NtfsRestartVolume @ 0x1C012C89C (NtfsRestartVolume.c)
 * Callees:
 *     InitializeNewTable @ 0x1C0013584 (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C0013644 (NtfsLinkRestartTable.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0019BF0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020728 (NtfsFreeRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadLogRecord @ 0x1C009E8FC (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C009F894 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C009FB80 (LfsTerminateLogQuery.c)
 *     LfsQueryLogFileInformation @ 0x1C00AF070 (LfsQueryLogFileInformation.c)
 *     NtfsInitializeRestartTable @ 0x1C00E86E8 (NtfsInitializeRestartTable.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01068C0 (NtfsAddOpenAttributeForScb.c)
 *     NtfsGetNextRestartTable @ 0x1C010D938 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C010D978 (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C0114A34 (NtfsFreeRestartTable.c)
 *     LfsReadRestartArea @ 0x1C012D98C (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C0142CC4 (NtfsUpdateOatVersion.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C01D0490 (ReadRestartTable.c)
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
  _DWORD *i; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned int v22; // ebx
  PVOID v23; // rax
  _DWORD *j; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v26; // rax
  unsigned __int16 *v27; // rcx
  unsigned int v28; // eax
  int v29; // ebx
  __int64 v30; // r8
  unsigned __int16 v31; // cx
  int v32; // eax
  SIZE_T v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rdi
  PVOID v36; // rax
  size_t v37; // rdi
  _QWORD *v38; // rbx
  _DWORD *v39; // rbx
  _QWORD *v40; // rdi
  unsigned int v41; // eax
  unsigned __int16 *v42; // rdx
  __int64 v43; // r8
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  unsigned __int16 *v46; // rcx
  unsigned int v47; // ecx
  _QWORD *v48; // rbx
  _QWORD *FirstRestartTable; // rbx
  _QWORD *v50; // rdi
  _QWORD *v51; // rcx
  unsigned __int16 *v52; // rcx
  unsigned int v53; // ecx
  unsigned __int16 *k; // r10
  unsigned __int16 v55; // r8
  unsigned __int16 *v56; // r9
  __int16 v57; // r11
  __int64 v58; // rdx
  unsigned __int16 *v59; // r9
  __int16 v60; // r11
  unsigned int v61; // r8d
  unsigned __int64 v62; // rcx
  int v63; // eax
  int v64; // ecx
  int v65; // [rsp+28h] [rbp-440h]
  char v66; // [rsp+41h] [rbp-427h] BYREF
  char v67; // [rsp+42h] [rbp-426h]
  char v68; // [rsp+43h] [rbp-425h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-424h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-420h]
  void *Src; // [rsp+50h] [rbp-418h]
  _QWORD *v72; // [rsp+58h] [rbp-410h]
  _DWORD *v73; // [rsp+60h] [rbp-408h] BYREF
  _QWORD v74[2]; // [rsp+68h] [rbp-400h] BYREF
  __int64 v75; // [rsp+78h] [rbp-3F0h]
  _BYTE *v76; // [rsp+80h] [rbp-3E8h]
  _DWORD *v77; // [rsp+88h] [rbp-3E0h]
  __int64 v78; // [rsp+90h] [rbp-3D8h]
  unsigned __int16 *v79[18]; // [rsp+A0h] [rbp-3C8h] BYREF
  _BYTE v80[208]; // [rsp+130h] [rbp-338h] BYREF
  __int64 v81; // [rsp+200h] [rbp-268h]
  _BYTE v82[208]; // [rsp+210h] [rbp-258h] BYREF
  unsigned __int16 *v83; // [rsp+2E0h] [rbp-188h]
  char v84[32]; // [rsp+2F0h] [rbp-178h] BYREF
  __int64 v85; // [rsp+310h] [rbp-158h]
  __int64 v86; // [rsp+328h] [rbp-140h]
  _BYTE P[224]; // [rsp+340h] [rbp-128h] BYREF

  v75 = (__int64)a4;
  v74[1] = a2;
  v78 = a3;
  v10 = a6;
  Src = a6;
  memset(v79, 0, 0x58uLL);
  v74[0] = 0LL;
  v72 = 0LL;
  NumberOfBytes = 224;
  LODWORD(v73) = 80;
  v66 = 0;
  NumberOfBytes_4 = 0;
  v68 = 0;
  v67 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 396) + 32, 0x20u, *(_DWORD *)(a2 + 4892) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v76 = P;
  if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
  {
    if ( (unsigned int)LfsReadRestartArea(
                         *(_QWORD *)(a2 + 224),
                         (unsigned int)&NumberOfBytes,
                         (unsigned int)P,
                         (unsigned int)&v66,
                         (__int64)v74,
                         a1 + 416) == -1073741789 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x5246744Eu);
      v76 = PoolWithTag;
      LfsReadRestartArea(
        *(_QWORD *)(a2 + 224),
        (unsigned int)&NumberOfBytes,
        (_DWORD)PoolWithTag,
        (unsigned int)&v66,
        (__int64)v74,
        a1 + 416);
    }
    v10 = Src;
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 224), (__int64)v84, &v73);
  *(_QWORD *)(a2 + 1376) = v85;
  *(_QWORD *)(a2 + 1384) = v86;
  if ( v66 )
  {
    Src = (void *)*((_QWORD *)PoolWithTag + 8);
    v73 = (_DWORD *)*((_QWORD *)PoolWithTag + 11);
    goto LABEL_8;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
  {
LABEL_8:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v66 )
    {
      *((_QWORD *)PoolWithTag + 8) = Src;
      *((_QWORD *)PoolWithTag + 11) = v73;
    }
    goto LABEL_10;
  }
  v63 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v63 && PoolWithTag[1] )
  {
    *v10 = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v74[0] = 0LL;
    goto LABEL_10;
  }
  v64 = *(_DWORD *)(a2 + 4892);
  if ( v63 != v64 )
  {
    if ( v63 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v80);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1336), 0);
      *(_QWORD *)(a2 + 1336) = v81;
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1104));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v64 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v80);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1336), 0);
      *(_QWORD *)(a2 + 1336) = v81;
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
    v12 = v74[0];
  a5->QuadPart = v12;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v79,
                              (__int64)&NumberOfBytes);
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      *v10 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v74[0] = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1336), 0);
      v14 = NumberOfBytes;
      v15 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1336) = v15;
      memmove(v15, RestartTable, v14);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v79);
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
                                (unsigned int)v79,
                                (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v67 = 1;
    if ( *PoolWithTag )
    {
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v22 = NumberOfBytes;
      v23 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v23;
      memmove(v23, v16, v22);
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v67 = 1;
    }
    else
    {
      v83 = v16;
      if ( (unsigned __int64)*v16 - 44 > (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v67 = 0;
        NtfsInitializeRestartTable(*v16 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v67 = 1;
      }
      for ( i = NtfsGetFirstRestartTable((__int64)v82); i; i = NtfsGetNextRestartTable((__int64)v82, (__int64)i) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a3);
        v19 = *(unsigned __int16 **)(a3 + 208);
        if ( (v19[3] & 1) != 0 )
          v20 = (__int64)v19 + (RestartTableIndex - 1) * *v19 + 24;
        else
          v20 = (__int64)v19 + RestartTableIndex;
        *(_OWORD *)v20 = *(_OWORD *)i;
        *(_QWORD *)(v20 + 16) = *(_QWORD *)(i + 5);
        *(_QWORD *)(v20 + 24) = *(_QWORD *)(i + 7);
        v21 = *(unsigned int *)(v20 + 12);
        if ( (_DWORD)v21 )
        {
          if ( (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < 8 * (unsigned __int64)(unsigned int)(v21 - 1) )
          {
            *(_DWORD *)(a1 + 416) = 70;
            v75 = 0xE8001E053DLL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967421, 0, v65);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E053DLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967421LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967421LL);
          }
          memmove((void *)(v20 + 32), i + 9, 8 * v21);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v79);
    if ( *(_DWORD *)(a2 + 348) > 0x1000u )
    {
      for ( j = NtfsGetFirstRestartTable(a3); j; j = NtfsGetNextRestartTable(a3, (__int64)j) )
      {
        NextRestartTable = j;
        v73 = j;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          v73 = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == j[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)j + 2) )
          {
            v26 = *((_QWORD *)NextRestartTable + 3);
            if ( v26 < *((_QWORD *)j + 3) )
              *((_QWORD *)j + 3) = v26;
            v27 = *(unsigned __int16 **)(a3 + 208);
            v28 = (_DWORD)NextRestartTable - (_DWORD)v27;
            if ( (v27[3] & 1) != 0 )
              v28 = (v28 - 24) / *v27 + 1;
            NtfsFreeRestartTableIndex(a3, v28);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4892) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
    v68 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 224), *((_QWORD *)PoolWithTag + 3), 2, v79, (_DWORD *)(a1 + 416));
      v29 = (int)v79[8];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v79,
              v79[9],
              (unsigned int)v79[8],
              HIDWORD(v79[7]),
              **(unsigned __int16 **)(a2 + 1336),
              *(_WORD *)(*(_QWORD *)(a2 + 1336) + 6LL),
              (_DWORD *)(a1 + 416)) )
      {
        v79[12] = (unsigned __int16 *)0xE3001E05A8LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967528, 0, v65);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05A8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967528LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967528LL);
      }
      v31 = *(_WORD *)(v30 + 14);
      if ( v31 <= 1u )
        v32 = 0;
      else
        v32 = 8 * v31 - 8;
      v33 = (unsigned int)(v29 - v32 - 40);
      NumberOfBytes = v33;
      if ( v31 <= 1u )
        v34 = 0LL;
      else
        v34 = 8LL * (v31 - 1);
      v35 = v34 + v30;
      v36 = ExAllocatePoolWithTag((POOL_TYPE)528, v33, 0x5246744Eu);
      *(_QWORD *)v75 = v36;
      memmove(v36, (const void *)(v35 + 40), v33);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v79);
    }
    if ( PoolWithTag[12] )
    {
      Src = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v79, (__int64)&NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
      v68 = 1;
      v37 = NumberOfBytes;
      if ( *PoolWithTag )
      {
        v48 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v72 = v48;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1104), 0);
        *(_QWORD *)(a2 + 1104) = v48;
        v72 = 0LL;
        memmove(v48, Src, v37);
        FirstRestartTable = NtfsGetFirstRestartTable(a2 + 896);
        Src = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v50 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v72 = v50;
          memset(v50, 0, 0x30uLL);
          v51 = *(_QWORD **)(a2 + 4936);
          if ( *v51 != a2 + 4928 )
            __fastfail(3u);
          *v50 = a2 + 4928;
          v50[1] = v51;
          *v51 = v50;
          *(_QWORD *)(a2 + 4936) = v50;
          FirstRestartTable[4] = v50;
          v72 = 0LL;
          v52 = *(unsigned __int16 **)(a2 + 1104);
          if ( (v52[3] & 1) != 0 )
            v53 = ((int)FirstRestartTable - (int)v52 - 24) / (unsigned int)*v52 + 1;
          else
            v53 = (_DWORD)FirstRestartTable - *(_DWORD *)(a2 + 1104);
          *(_DWORD *)(FirstRestartTable[4] + 16LL) = v53;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 896, (__int64)FirstRestartTable);
          Src = FirstRestartTable;
        }
      }
      else
      {
        v38 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v72 = v38;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v38;
        v72 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4920) + 208LL), Src, (unsigned int)v37);
        v39 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4920));
        v77 = v39;
        while ( v39 )
        {
          v40 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v72 = v40;
          memset(v40, 0, 0x30uLL);
          v41 = NtfsAllocateRestartTableIndex(a2 + 896);
          v39[1] = v41;
          v42 = *(unsigned __int16 **)(a2 + 1104);
          if ( (v42[3] & 1) != 0 )
            v43 = (__int64)v42 + (v41 - 1) * *v42 + 24;
          else
            v43 = (__int64)v42 + v41;
          Src = (void *)v43;
          v44 = *(_QWORD **)(a2 + 4936);
          if ( *v44 != a2 + 4928 )
            __fastfail(3u);
          *v40 = a2 + 4928;
          v40[1] = v44;
          *v44 = v40;
          *(_QWORD *)(a2 + 4936) = v40;
          *(_QWORD *)(v43 + 32) = v40;
          v72 = 0LL;
          v45 = *(_QWORD *)(a2 + 4920);
          v46 = *(unsigned __int16 **)(v45 + 208);
          if ( (v46[3] & 1) != 0 )
            v47 = ((int)v39 - (int)v46 - 24) / (unsigned int)*v46 + 1;
          else
            v47 = (_DWORD)v39 - *(_DWORD *)(v45 + 208);
          *(_DWORD *)(*(_QWORD *)(v43 + 32) + 16LL) = v47;
          *(_DWORD *)(v43 + 4) = v39[10];
          *(_DWORD *)(v43 + 8) = v39[7];
          *(_QWORD *)(v43 + 16) = *((_QWORD *)v39 + 1);
          *(_QWORD *)(v43 + 24) = *((_QWORD *)v39 + 2);
          v39 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4920), (__int64)v39);
          v77 = v39;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v79);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
      v68 = 1;
    }
  }
  if ( *(_DWORD *)(a2 + 4892) < 2u && PoolWithTag[13] )
  {
    for ( k = *(unsigned __int16 **)v75; ; k = (unsigned __int16 *)((char *)k + k[1] + 6) )
    {
      v55 = *k;
      if ( !*k )
        break;
      v56 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
      v57 = v56[3] & 1;
      if ( v57 )
      {
        if ( !v55 || v55 > v56[1] )
          goto LABEL_126;
      }
      else if ( v55 < 0x18u || v55 >= *v56 * (unsigned int)v56[1] + 24 || ((unsigned __int64)v55 - 24) % *v56 )
      {
LABEL_126:
        *(_DWORD *)(a1 + 416) = 73;
        v79[16] = (unsigned __int16 *)0xE9001E0680LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967744, 0, v65);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E0680LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967744LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967744LL);
      }
      if ( v57 )
        v58 = (__int64)v56 + (v55 - 1) * *v56 + 24;
      else
        v58 = (__int64)v56 + v55;
      if ( *(_DWORD *)v58 != -1 )
      {
        *(_DWORD *)(a1 + 416) = 74;
        v79[13] = (unsigned __int16 *)0xEA001E0689LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967753, 0, v65);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E0689LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967753LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967753LL);
      }
      if ( !*(_DWORD *)(a2 + 4892) )
      {
        v59 = *(unsigned __int16 **)(a2 + 1104);
        v60 = v59[3] & 1;
        if ( v60 )
        {
          v61 = *(_DWORD *)(v58 + 4);
          if ( !v61 || v61 > v59[1] )
            goto LABEL_122;
        }
        else
        {
          v61 = *(_DWORD *)(v58 + 4);
          if ( v61 < 0x18 || (v62 = *v59, v61 >= (unsigned int)v62 * v59[1] + 24) || ((unsigned __int64)v61 - 24) % v62 )
          {
LABEL_122:
            *(_DWORD *)(a1 + 416) = 73;
            v79[15] = (unsigned __int16 *)0xEB001E0696LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967766, 0, v65);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E0696LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967766LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967766LL);
          }
        }
        if ( v60 )
          v58 = (__int64)v59 + (v61 - 1) * *v59 + 24;
        else
          v58 = (__int64)v59 + v61;
        if ( *(_DWORD *)v58 != -1 )
        {
          *(_DWORD *)(a1 + 416) = 74;
          v79[14] = (unsigned __int16 *)0xEC001E06A0LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967776, 0, v65);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E06A0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1967776LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967776LL);
        }
      }
      *(_WORD *)(*(_QWORD *)(v58 + 32) + 32LL) = k[1];
      *(_WORD *)(*(_QWORD *)(v58 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v58 + 32) + 32LL);
      *(_QWORD *)(*(_QWORD *)(v58 + 32) + 40LL) = k + 2;
    }
  }
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
