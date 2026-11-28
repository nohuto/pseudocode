/*
 * XREFs of AnalysisPass @ 0x1C01B152C
 * Callers:
 *     NtfsRestartVolume @ 0x1C0133624 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0010D30 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C00204C8 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 *     NtfsExtendRestartTable @ 0x1C0021CF4 (NtfsExtendRestartTable.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0026B94 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     LfsTerminateLogQuery @ 0x1C0097AF8 (LfsTerminateLogQuery.c)
 *     NtfsCheckLogRecord @ 0x1C0097DD0 (NtfsCheckLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C009838C (LfsReadNextLogRecord.c)
 *     LfsReadLogRecord @ 0x1C009C1A8 (LfsReadLogRecord.c)
 *     NtfsGetNextRestartTable @ 0x1C00ACBF8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00AD0C0 (NtfsGetFirstRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C01B1E14 (FindDirtyPage.c)
 *     PageUpdateAnalysis @ 0x1C01B253C (PageUpdateAnalysis.c)
 */

_DWORD *__fastcall AnalysisPass(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, LARGE_INTEGER *a5)
{
  __int64 v7; // r15
  __int64 v8; // rsi
  LONGLONG *v9; // r12
  unsigned __int16 *v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned __int16 *v13; // rdx
  __int16 v14; // r9
  _DWORD *RestartTableFromIndex; // r8
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // edi
  char *v20; // rbx
  unsigned int v21; // r11d
  __int64 v22; // rsi
  __int64 v23; // r15
  _DWORD *NextRestartTable; // rax
  int v25; // r11d
  unsigned int i; // ecx
  __int64 v27; // rdx
  unsigned __int16 *v28; // r10
  unsigned __int16 v29; // r9
  SIZE_T v30; // r12
  _QWORD *PoolWithTag; // r15
  unsigned __int16 *v32; // r8
  _DWORD *v33; // rdx
  unsigned __int16 *v34; // r9
  __int16 v35; // r10
  unsigned int v36; // r8d
  unsigned __int64 v37; // rcx
  _DWORD *v38; // rdi
  _DWORD *v39; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v41; // r8
  _QWORD *v42; // rdx
  _DWORD *FirstRestartTable; // rbx
  int v44; // r11d
  _LIST_ENTRY *Flink; // rdx
  unsigned int v46; // eax
  _DWORD *j; // rax
  LONGLONG v48; // rcx
  _DWORD *result; // rax
  __int64 v50; // r11
  LONGLONG v51; // rcx
  _DWORD *v52; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v53; // [rsp+48h] [rbp-C0h]
  unsigned int v54; // [rsp+4Ch] [rbp-BCh]
  __int64 v55; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v56; // [rsp+58h] [rbp-B0h]
  __int64 v57; // [rsp+60h] [rbp-A8h]
  __int64 v58; // [rsp+68h] [rbp-A0h]
  _DWORD v59[10]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v60; // [rsp+98h] [rbp-70h]
  int v61; // [rsp+A8h] [rbp-60h]
  unsigned int v62; // [rsp+ACh] [rbp-5Ch]
  unsigned int v63; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v64; // [rsp+B8h] [rbp-50h]

  v7 = a1;
  v55 = a3;
  v8 = *(_QWORD *)(a2 + 224);
  v57 = v8;
  v58 = v8;
  v56 = 0LL;
  v9 = (LONGLONG *)a5;
  *a5 = NtfsLarge0;
  LfsReadLogRecord(v8, a3, 3, v59, (_DWORD *)(a1 + 416));
  ExAcquireResourceExclusiveLite(a4, 1u);
  while ( LfsReadNextLogRecord(v8, (__int64)v59, &v55, v7 + 416) )
  {
    v10 = v64;
    v11 = v62;
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v59,
            v64,
            v63,
            v62,
            **(unsigned __int16 **)(a2 + 1288),
            *(_WORD *)(*(_QWORD *)(a2 + 1288) + 6LL),
            (_DWORD *)(v7 + 416)) )
    {
      NtfsAttachCorruptionSimple(v7, 1u, 0x802u, 1968203, 0);
      NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0xE4001E084BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 0xC0000032, 1968203LL);
      NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 1968203LL);
    }
    v12 = v55;
    if ( !*v9 )
      *v9 = v55;
    if ( v61 != 1 )
      goto LABEL_10;
    v13 = *(unsigned __int16 **)(a2 + 1288);
    v14 = v13[3] & 1;
    if ( v14 )
      RestartTableFromIndex = (_DWORD *)((char *)v13 + ((_DWORD)v11 - 1) * (unsigned int)*v13 + 24);
    else
      RestartTableFromIndex = (_DWORD *)((char *)v13 + v11);
    if ( v14 )
    {
      if ( !(_DWORD)v11 || (unsigned int)v11 > v13[1] )
        goto LABEL_22;
    }
    else if ( (unsigned int)v11 < 0x18
           || (v16 = *v13, (unsigned int)v11 >= (unsigned int)v16 * v13[1] + 24)
           || (v11 - 24) % v16 )
    {
LABEL_22:
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a2 + 1080, v11);
      *((_BYTE *)RestartTableFromIndex + 4) = 1;
      *((_QWORD *)RestartTableFromIndex + 1) = v12;
      goto LABEL_23;
    }
    if ( *RestartTableFromIndex != -1 )
      goto LABEL_22;
LABEL_23:
    *((_QWORD *)RestartTableFromIndex + 3) = v12;
    *((_QWORD *)RestartTableFromIndex + 2) = v12;
    if ( v10[1] == 1 )
      *((_QWORD *)RestartTableFromIndex + 3) = v60;
    v17 = *v10;
    if ( v17 > 0x19 )
    {
      if ( v17 == 26 )
      {
        *((_BYTE *)RestartTableFromIndex + 4) = 3;
        goto LABEL_10;
      }
      if ( v17 == 27 )
      {
        NtfsFreeRestartTableIndex(a2 + 1080, v62);
        goto LABEL_10;
      }
      if ( v17 != 28 )
      {
        if ( v17 - 33 > 4 )
          goto LABEL_10;
LABEL_54:
        PageUpdateAnalysis(v7, a2, v12, a4, v10);
        goto LABEL_10;
      }
      if ( *(_DWORD *)(a2 + 4844) < 2u )
      {
        v28 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4872) + 208LL);
        v29 = v10[6];
        if ( (v28[3] & 1) != 0 )
        {
          if ( !v29 || v29 > v28[1] )
            goto LABEL_63;
        }
        else if ( v29 < 0x18u || v29 >= *v28 * (unsigned int)v28[1] + 24 || ((unsigned __int64)v29 - 24) % *v28 )
        {
LABEL_63:
          NtfsExtendRestartTable(*(_QWORD *)(a2 + 4872), v29 / (int)*v28 - v28[1] + 10, -1);
        }
        v30 = v10[5];
        if ( v10[3] != **(_WORD **)(*(_QWORD *)(a2 + 4872) + 208LL) )
        {
          *(_DWORD *)(v7 + 416) = 79;
          NtfsAttachCorruptionSimple(v7, 1u, 0x802u, 1968437, 0);
          NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0x287001E0935LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v7, 0xC0000032, 1968437LL);
          NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 1968437LL);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
        v56 = PoolWithTag;
        memset(PoolWithTag, 0, 0x30uLL);
        *((_DWORD *)PoolWithTag + 4) = v10[6];
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4872), 1u);
        v32 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4872) + 208LL);
        if ( (v32[3] & 1) != 0 )
          v33 = (_DWORD *)((char *)v32 + (v10[6] - 1) * *v32 + 24);
        else
          v33 = (_DWORD *)((char *)v32 + v10[6]);
        if ( *v33 == -1 )
        {
          if ( !*(_DWORD *)(a2 + 4844) )
          {
            v34 = *(unsigned __int16 **)(a2 + 1056);
            v35 = v34[3] & 1;
            if ( v35 )
            {
              v36 = v33[1];
              if ( !v36 || v36 > v34[1] )
                goto LABEL_83;
LABEL_80:
              if ( v35 )
                v33 = (_DWORD *)((char *)v34 + (v36 - 1) * *v34 + 24);
              else
                v33 = (_DWORD *)((char *)v34 + v36);
            }
            else
            {
              v36 = v33[1];
              if ( v36 >= 0x18 )
              {
                v37 = *v34;
                if ( v36 < (unsigned int)v37 * v34[1] + 24 && !(((unsigned __int64)v36 - 24) % v37) )
                  goto LABEL_80;
              }
LABEL_83:
              v33 = 0LL;
            }
          }
          if ( v33 )
            NtfsFreeAttributeEntry(a2, (__int64)v33);
        }
        v38 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(a2 + 4872), v10[6]);
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4872));
        memmove(v38, (char *)v10 + v10[2], v10[3]);
        if ( !*(_DWORD *)(a2 + 4844) )
        {
          v39 = v38;
          RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 848);
          v41 = *(unsigned __int16 **)(a2 + 1056);
          if ( (v41[3] & 1) != 0 )
            v38 = (_DWORD *)((char *)v41 + (RestartTableIndex - 1) * *v41 + 24);
          else
            v38 = (_DWORD *)((char *)v41 + RestartTableIndex);
          v38[1] = v39[10];
          v38[2] = v39[7];
          *((_QWORD *)v38 + 2) = *((_QWORD *)v39 + 1);
          *((_QWORD *)v38 + 3) = *((_QWORD *)v39 + 2);
          v39[1] = RestartTableIndex;
        }
        *((_QWORD *)v38 + 4) = PoolWithTag;
        v42 = *(_QWORD **)(a2 + 4888);
        if ( *v42 != a2 + 4880 )
          __fastfail(3u);
        *PoolWithTag = a2 + 4880;
        PoolWithTag[1] = v42;
        *v42 = PoolWithTag;
        *(_QWORD *)(a2 + 4888) = PoolWithTag;
        v56 = 0LL;
        if ( (_DWORD)v30 )
        {
          *(_QWORD *)(*((_QWORD *)v38 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v30, 0x5246744Eu);
          memmove(*(void **)(*((_QWORD *)v38 + 4) + 40LL), (char *)v10 + v10[4], v30);
          *(_BYTE *)(*((_QWORD *)v38 + 4) + 20LL) = 1;
        }
        else
        {
          *(_QWORD *)(*((_QWORD *)v38 + 4) + 40LL) = 0LL;
          *(_BYTE *)(*((_QWORD *)v38 + 4) + 20LL) = 0;
        }
        *(_WORD *)(*((_QWORD *)v38 + 4) + 32LL) = v30;
        *(_WORD *)(*((_QWORD *)v38 + 4) + 34LL) = v30;
        v7 = a1;
        v9 = (LONGLONG *)a5;
      }
      FirstRestartTable = NtfsGetFirstRestartTable((__int64)a4);
      v52 = FirstRestartTable;
      while ( FirstRestartTable )
      {
        if ( FirstRestartTable[1] == v10[6] )
        {
          Flink = a4[2].SystemResourcesList.Flink;
          v46 = (_DWORD)FirstRestartTable - (_DWORD)Flink;
          if ( ((unsigned __int8)v44 & BYTE6(Flink->Flink)) != 0 )
            v46 = v44 + (v46 - 24) / LOWORD(Flink->Flink);
          NtfsFreeRestartTableIndex((__int64)a4, v46);
        }
        FirstRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)FirstRestartTable);
        v52 = FirstRestartTable;
        v44 = 1;
      }
      goto LABEL_10;
    }
    if ( v17 == 25 )
    {
      *((_BYTE *)RestartTableFromIndex + 4) = 2;
      goto LABEL_10;
    }
    if ( *v10 < 2u )
      goto LABEL_10;
    if ( *v10 <= 9u )
      goto LABEL_54;
    if ( v17 == 10 )
    {
      v19 = v10[3] >> 4;
      v20 = (char *)v10 + v10[2];
      v21 = 0;
      v54 = 0;
      while ( v21 < v19 )
      {
        v22 = *(_QWORD *)&v20[16 * v21];
        v23 = v22 + *(_QWORD *)&v20[16 * v21 + 8] - 1LL;
        NextRestartTable = NtfsGetFirstRestartTable((__int64)a4);
        v52 = NextRestartTable;
        while ( NextRestartTable )
        {
          for ( i = 0; ; ++i )
          {
            v53 = i;
            if ( i >= NextRestartTable[3] )
              break;
            v27 = *(_QWORD *)&NextRestartTable[2 * i + 8];
            if ( v27 >= v22 && v27 <= v23 )
              *(_QWORD *)&NextRestartTable[2 * i + 8] = 0LL;
          }
          NextRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)NextRestartTable);
          v52 = NextRestartTable;
        }
        v21 = v25 + 1;
        v54 = v21;
      }
      v7 = a1;
    }
    else
    {
      if ( *v10 <= 0x16u )
        goto LABEL_54;
      if ( v17 == 23 )
      {
        if ( (unsigned __int8)FindDirtyPage(a4, v10[6], *((_QWORD *)v10 + 3), &v52) )
        {
          v18 = (unsigned int)(*((_DWORD *)v10 + 6) - v52[4]);
          if ( *(_QWORD *)&v52[2 * v18 + 8] )
            *(_QWORD *)&v52[2 * v18 + 8] = *((_QWORD *)v10 + 4);
        }
      }
      else if ( v17 == 24 )
      {
        *((_QWORD *)RestartTableFromIndex + 2) = v12;
        *((_QWORD *)RestartTableFromIndex + 3) = v60;
      }
    }
LABEL_10:
    v8 = v57;
  }
  LfsTerminateLogQuery(v8, v59);
  for ( j = NtfsGetFirstRestartTable((__int64)a4); j; j = NtfsGetNextRestartTable((__int64)a4, (__int64)j) )
  {
    v48 = *((_QWORD *)j + 3);
    if ( v48 && v48 < *v9 )
      *v9 = v48;
  }
  ExReleaseResourceLite(a4);
  for ( result = NtfsGetFirstRestartTable(a2 + 1080); result; result = NtfsGetNextRestartTable(v50, (__int64)result) )
  {
    v51 = *((_QWORD *)result + 1);
    if ( v51 && v51 < *v9 )
      *v9 = v51;
  }
  return result;
}
