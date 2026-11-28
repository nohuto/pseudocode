/*
 * XREFs of AnalysisPass @ 0x1C0149464
 * Callers:
 *     NtfsRestartVolume @ 0x1C0117070 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B1A0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsExtendRestartTable @ 0x1C001B280 (NtfsExtendRestartTable.c)
 *     NtfsFreeAttributeEntry @ 0x1C001E588 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E66C (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0024148 (NtfsAllocateRestartTableFromIndex.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckLogRecord @ 0x1C0090B10 (NtfsCheckLogRecord.c)
 *     NtfsGetFirstRestartTable @ 0x1C00ADA88 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00AE4BC (NtfsGetNextRestartTable.c)
 *     LfsReadNextLogRecord @ 0x1C00FCC3C (LfsReadNextLogRecord.c)
 *     LfsReadLogRecord @ 0x1C00FD328 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C01061F8 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C01B4424 (FindDirtyPage.c)
 *     PageUpdateAnalysis @ 0x1C01B4950 (PageUpdateAnalysis.c)
 */

_DWORD *__fastcall AnalysisPass(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, LARGE_INTEGER *a5)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  void *v9; // r15
  LONGLONG *v10; // r12
  _DWORD *v11; // rbx
  unsigned __int16 *v12; // rsi
  __int64 v13; // rdi
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned __int16 *v16; // rdx
  __int16 v17; // r9
  _DWORD *RestartTableFromIndex; // r8
  unsigned int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // edi
  char *v22; // rbx
  unsigned int v23; // r11d
  __int64 v24; // rsi
  __int64 v25; // r15
  _DWORD *NextRestartTable; // rax
  int v27; // r11d
  unsigned int i; // ecx
  __int64 v29; // rdx
  unsigned __int16 *v30; // r10
  unsigned __int16 v31; // r9
  SIZE_T v32; // r12
  _QWORD *PoolWithTag; // r15
  unsigned __int16 *v34; // r8
  _DWORD *v35; // rdx
  unsigned __int16 *v36; // r9
  __int16 v37; // r10
  unsigned int v38; // r8d
  unsigned __int64 v39; // rcx
  _DWORD *v40; // rdi
  _DWORD *v41; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v43; // r8
  _QWORD *v44; // rdx
  _DWORD *FirstRestartTable; // rbx
  int v46; // r11d
  _LIST_ENTRY *Flink; // rdx
  unsigned int v48; // eax
  _DWORD *j; // rax
  _DWORD *result; // rax
  __int64 v51; // r11
  LONGLONG v52; // rcx
  LONGLONG v53; // rcx
  int v54; // [rsp+28h] [rbp-E0h]
  _DWORD *v55; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v56; // [rsp+48h] [rbp-C0h]
  __int64 v57; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v58; // [rsp+58h] [rbp-B0h]
  unsigned int v59; // [rsp+5Ch] [rbp-ACh]
  __int64 v60; // [rsp+60h] [rbp-A8h]
  __int64 v61; // [rsp+68h] [rbp-A0h]
  _DWORD v62[10]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v63; // [rsp+98h] [rbp-70h]
  int v64; // [rsp+A8h] [rbp-60h]
  unsigned int v65; // [rsp+ACh] [rbp-5Ch]
  unsigned int v66; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v67; // [rsp+B8h] [rbp-50h]

  v7 = a1;
  v57 = a3;
  v8 = *(_QWORD *)(a2 + 216);
  v60 = v8;
  v61 = v8;
  v9 = 0LL;
  v56 = 0LL;
  v10 = (LONGLONG *)a5;
  *a5 = NtfsLarge0;
  LfsReadLogRecord(v8, a3, 3, v62, (_DWORD *)(a1 + 416));
  ExAcquireResourceExclusiveLite(a4, 1u);
  while ( 1 )
  {
    v11 = (_DWORD *)(v7 + 416);
    if ( !LfsReadNextLogRecord(v8, (__int64)v62, &v57, (__int64)v11) )
      break;
    v12 = v67;
    v13 = v65;
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v62,
            v67,
            v66,
            v65,
            **(unsigned __int16 **)(a2 + 1280),
            *(_WORD *)(*(_QWORD *)(a2 + 1280) + 6LL),
            v11) )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1968026, 0, v54);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE4001E079ALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1968026);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968026LL);
    }
    v15 = v57;
    if ( !*v10 )
      *v10 = v57;
    if ( v64 != 1 )
      goto LABEL_13;
    v16 = *(unsigned __int16 **)(a2 + 1280);
    v17 = v16[3] & 1;
    if ( v17 )
    {
      v14 = (unsigned int)(v13 - 1);
      RestartTableFromIndex = (_DWORD *)((char *)v16 + (unsigned int)v14 * *v16 + 24);
    }
    else
    {
      RestartTableFromIndex = (_DWORD *)((char *)v16 + v13);
    }
    if ( v17 )
    {
      if ( !(_DWORD)v13 || (unsigned int)v13 > v16[1] )
        goto LABEL_23;
    }
    else if ( (unsigned int)v13 < 0x18
           || (v14 = *v16, (unsigned int)v13 >= (unsigned int)v14 * v16[1] + 24)
           || (v13 - 24) % v14 )
    {
LABEL_23:
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a2 + 1072, v13);
      *((_BYTE *)RestartTableFromIndex + 4) = 1;
      *((_QWORD *)RestartTableFromIndex + 1) = v15;
      goto LABEL_24;
    }
    if ( *RestartTableFromIndex != -1 )
      goto LABEL_23;
LABEL_24:
    *((_QWORD *)RestartTableFromIndex + 3) = v15;
    *((_QWORD *)RestartTableFromIndex + 2) = v15;
    if ( v12[1] == 1 )
    {
      v14 = v63;
      *((_QWORD *)RestartTableFromIndex + 3) = v63;
    }
    v19 = *v12;
    if ( v19 > 0x19 )
    {
      if ( v19 == 26 )
      {
        *((_BYTE *)RestartTableFromIndex + 4) = 3;
        goto LABEL_13;
      }
      if ( v19 == 27 )
      {
        NtfsFreeRestartTableIndex(a2 + 1072, v65);
        goto LABEL_13;
      }
      if ( v19 != 28 )
      {
        if ( v19 - 33 > 4 )
          goto LABEL_13;
LABEL_55:
        PageUpdateAnalysis(v14, a2, v15, a4, v12);
        goto LABEL_13;
      }
      if ( *(_DWORD *)(a2 + 4836) < 2u )
      {
        v30 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL);
        v31 = v12[6];
        if ( (v30[3] & 1) != 0 )
        {
          if ( v31 && v31 <= v30[1] )
            goto LABEL_65;
        }
        else if ( v31 >= 0x18u && v31 < *v30 * (unsigned int)v30[1] + 24 && !(((unsigned __int64)v31 - 24) % *v30) )
        {
          goto LABEL_65;
        }
        NtfsExtendRestartTable(*(_QWORD *)(a2 + 4864), v31 / (int)*v30 - v30[1] + 10, -1);
LABEL_65:
        v32 = v12[5];
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
        v56 = PoolWithTag;
        memset(PoolWithTag, 0, 0x30uLL);
        *((_DWORD *)PoolWithTag + 4) = v12[6];
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4864), 1u);
        v34 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL);
        if ( (v34[3] & 1) != 0 )
          v35 = (_DWORD *)((char *)v34 + (v12[6] - 1) * *v34 + 24);
        else
          v35 = (_DWORD *)((char *)v34 + v12[6]);
        if ( *v35 == -1 )
        {
          if ( !*(_DWORD *)(a2 + 4836) )
          {
            v36 = *(unsigned __int16 **)(a2 + 1048);
            v37 = v36[3] & 1;
            if ( v37 )
            {
              v38 = v35[1];
              if ( v38 && v38 <= v36[1] )
                goto LABEL_77;
LABEL_80:
              v35 = 0LL;
            }
            else
            {
              v38 = v35[1];
              if ( v38 < 0x18 )
                goto LABEL_80;
              v39 = *v36;
              if ( v38 >= (unsigned int)v39 * v36[1] + 24 || ((unsigned __int64)v38 - 24) % v39 )
                goto LABEL_80;
LABEL_77:
              if ( v37 )
                v35 = (_DWORD *)((char *)v36 + (v38 - 1) * *v36 + 24);
              else
                v35 = (_DWORD *)((char *)v36 + v38);
            }
          }
          if ( v35 )
            NtfsFreeAttributeEntry(a2, (__int64)v35);
        }
        v40 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(a2 + 4864), v12[6]);
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4864));
        memmove(v40, (char *)v12 + v12[2], v12[3]);
        if ( !*(_DWORD *)(a2 + 4836) )
        {
          v41 = v40;
          RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 840);
          v43 = *(unsigned __int16 **)(a2 + 1048);
          if ( (v43[3] & 1) != 0 )
            v40 = (_DWORD *)((char *)v43 + (RestartTableIndex - 1) * *v43 + 24);
          else
            v40 = (_DWORD *)((char *)v43 + RestartTableIndex);
          v40[1] = v41[10];
          v40[2] = v41[7];
          *((_QWORD *)v40 + 2) = *((_QWORD *)v41 + 1);
          *((_QWORD *)v40 + 3) = *((_QWORD *)v41 + 2);
          v41[1] = RestartTableIndex;
        }
        *((_QWORD *)v40 + 4) = PoolWithTag;
        v44 = *(_QWORD **)(a2 + 4880);
        *PoolWithTag = a2 + 4872;
        PoolWithTag[1] = v44;
        if ( *v44 != a2 + 4872 )
          __fastfail(3u);
        *v44 = PoolWithTag;
        *(_QWORD *)(a2 + 4880) = PoolWithTag;
        v9 = 0LL;
        v56 = 0LL;
        if ( (_DWORD)v32 )
        {
          *(_QWORD *)(*((_QWORD *)v40 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v32, 0x5246744Eu);
          memmove(*(void **)(*((_QWORD *)v40 + 4) + 40LL), (char *)v12 + v12[4], v32);
          *(_BYTE *)(*((_QWORD *)v40 + 4) + 20LL) = 1;
        }
        else
        {
          *(_QWORD *)(*((_QWORD *)v40 + 4) + 40LL) = 0LL;
          *(_BYTE *)(*((_QWORD *)v40 + 4) + 20LL) = 0;
        }
        *(_WORD *)(*((_QWORD *)v40 + 4) + 32LL) = v32;
        *(_WORD *)(*((_QWORD *)v40 + 4) + 34LL) = v32;
        v10 = (LONGLONG *)a5;
      }
      FirstRestartTable = NtfsGetFirstRestartTable((__int64)a4);
      v55 = FirstRestartTable;
      while ( FirstRestartTable )
      {
        if ( FirstRestartTable[1] == v12[6] )
        {
          Flink = a4[2].SystemResourcesList.Flink;
          v48 = (_DWORD)FirstRestartTable - (_DWORD)Flink;
          if ( ((unsigned __int8)v46 & BYTE6(Flink->Flink)) != 0 )
            v48 = v46 + (v48 - 24) / LOWORD(Flink->Flink);
          NtfsFreeRestartTableIndex((__int64)a4, v48);
        }
        FirstRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)FirstRestartTable);
        v55 = FirstRestartTable;
        v46 = 1;
      }
      goto LABEL_13;
    }
    if ( v19 == 25 )
    {
      *((_BYTE *)RestartTableFromIndex + 4) = 2;
      goto LABEL_13;
    }
    if ( *v12 < 2u )
      goto LABEL_13;
    if ( *v12 <= 9u )
      goto LABEL_55;
    if ( v19 == 10 )
    {
      v21 = v12[3] >> 4;
      v22 = (char *)v12 + v12[2];
      v23 = 0;
      v59 = 0;
      while ( v23 < v21 )
      {
        v24 = *(_QWORD *)&v22[16 * v23];
        v25 = v24 + *(_QWORD *)&v22[16 * v23 + 8] - 1LL;
        NextRestartTable = NtfsGetFirstRestartTable((__int64)a4);
        v55 = NextRestartTable;
        while ( NextRestartTable )
        {
          for ( i = 0; ; ++i )
          {
            v58 = i;
            if ( i >= NextRestartTable[3] )
              break;
            v29 = *(_QWORD *)&NextRestartTable[2 * i + 8];
            if ( v29 >= v24 && v29 <= v25 )
              *(_QWORD *)&NextRestartTable[2 * i + 8] = 0LL;
          }
          NextRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)NextRestartTable);
          v55 = NextRestartTable;
        }
        v23 = v27 + 1;
        v59 = v23;
      }
      v9 = v56;
    }
    else
    {
      if ( *v12 <= 0x16u )
        goto LABEL_55;
      if ( v19 == 23 )
      {
        if ( (unsigned __int8)FindDirtyPage(a4, v12[6], *((_QWORD *)v12 + 3), &v55) )
        {
          v20 = (unsigned int)(*((_DWORD *)v12 + 6) - v55[4]);
          if ( *(_QWORD *)&v55[2 * v20 + 8] )
            *(_QWORD *)&v55[2 * v20 + 8] = *((_QWORD *)v12 + 4);
        }
      }
      else if ( v19 == 24 )
      {
        *((_QWORD *)RestartTableFromIndex + 2) = v15;
        *((_QWORD *)RestartTableFromIndex + 3) = v63;
      }
    }
LABEL_13:
    v7 = a1;
    v8 = v60;
  }
  LfsTerminateLogQuery(v8, v62);
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  for ( j = NtfsGetFirstRestartTable((__int64)a4); j; j = NtfsGetNextRestartTable((__int64)a4, (__int64)j) )
  {
    v52 = *((_QWORD *)j + 3);
    if ( v52 && v52 < *v10 )
      *v10 = v52;
  }
  ExReleaseResourceLite(a4);
  for ( result = NtfsGetFirstRestartTable(a2 + 1072); result; result = NtfsGetNextRestartTable(v51, (__int64)result) )
  {
    v53 = *((_QWORD *)result + 1);
    if ( v53 && v53 < *v10 )
      *v10 = v53;
  }
  return result;
}
