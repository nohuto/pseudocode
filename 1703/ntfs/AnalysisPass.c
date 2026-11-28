/*
 * XREFs of AnalysisPass @ 0x1C01CF170
 * Callers:
 *     NtfsRestartVolume @ 0x1C012C89C (NtfsRestartVolume.c)
 * Callees:
 *     NtfsAllocateRestartTableIndex @ 0x1C0019BF0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsExtendRestartTable @ 0x1C0019CD4 (NtfsExtendRestartTable.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0019D9C (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C0020644 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020728 (NtfsFreeRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadLogRecord @ 0x1C009E8FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C009EF2C (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C009F894 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C009FB80 (LfsTerminateLogQuery.c)
 *     NtfsGetNextRestartTable @ 0x1C010D938 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C010D978 (NtfsGetFirstRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C01CF9E8 (FindDirtyPage.c)
 *     PageUpdateAnalysis @ 0x1C01D011C (PageUpdateAnalysis.c)
 */

_DWORD *__fastcall AnalysisPass(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, __int64 a5)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  _QWORD *v9; // r12
  _DWORD *v10; // rbx
  unsigned __int16 *v11; // rsi
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned __int16 *v15; // rdx
  __int16 v16; // r9
  _DWORD *RestartTableFromIndex; // r8
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // edi
  char *v21; // rbx
  unsigned int i; // r11d
  __int64 v23; // rsi
  __int64 v24; // r15
  _DWORD *NextRestartTable; // rax
  int v26; // r11d
  unsigned int j; // ecx
  __int64 v28; // rdx
  unsigned __int16 *v29; // r10
  unsigned __int16 v30; // r9
  SIZE_T v31; // r12
  _QWORD *PoolWithTag; // r15
  unsigned __int16 *v33; // r8
  _DWORD *v34; // rdx
  unsigned __int16 *v35; // r9
  __int16 v36; // r10
  unsigned int v37; // r8d
  unsigned __int64 v38; // rcx
  _DWORD *v39; // rdi
  _DWORD *v40; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v42; // r8
  _QWORD *v43; // rdx
  _DWORD *FirstRestartTable; // rbx
  int v45; // r11d
  _LIST_ENTRY *Flink; // rdx
  unsigned int v47; // eax
  _DWORD *k; // rax
  __int64 v49; // rcx
  _DWORD *result; // rax
  __int64 v51; // r11
  __int64 v52; // rcx
  __int64 v53; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+58h] [rbp-B0h]
  __int64 v55; // [rsp+60h] [rbp-A8h]
  _DWORD v56[10]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v57; // [rsp+98h] [rbp-70h]
  int v58; // [rsp+A8h] [rbp-60h]
  unsigned int v59; // [rsp+ACh] [rbp-5Ch]
  unsigned int v60; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v61; // [rsp+B8h] [rbp-50h]
  _DWORD *v63; // [rsp+120h] [rbp+18h] BYREF
  struct _ERESOURCE *v64; // [rsp+128h] [rbp+20h]

  v64 = a4;
  v7 = a1;
  v53 = a3;
  v8 = *(_QWORD *)(a2 + 224);
  v54 = v8;
  v55 = v8;
  v9 = (_QWORD *)a5;
  *(LARGE_INTEGER *)a5 = NtfsLarge0;
  LfsReadLogRecord(v8, a3, 3, v56, (_DWORD *)(a1 + 416));
  ExAcquireResourceExclusiveLite(a4, 1u);
  while ( 1 )
  {
    v10 = (_DWORD *)(v7 + 416);
    if ( !LfsReadNextLogRecord(v8, (__int64)v56, &v53, (__int64)v10) )
      break;
    v11 = v61;
    v12 = v59;
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v56,
            v61,
            v60,
            v59,
            **(unsigned __int16 **)(a2 + 1336),
            *(_WORD *)(*(_QWORD *)(a2 + 1336) + 6LL),
            v10) )
    {
      a5 = 0xE4001E079ALL;
      NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968026, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE4001E079ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1968026LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968026LL);
    }
    v14 = v53;
    if ( !*v9 )
      *v9 = v53;
    if ( v58 != 1 )
      goto LABEL_10;
    v15 = *(unsigned __int16 **)(a2 + 1336);
    v16 = v15[3] & 1;
    if ( v16 )
    {
      v13 = (unsigned int)(v12 - 1);
      RestartTableFromIndex = (_DWORD *)((char *)v15 + (unsigned int)v13 * *v15 + 24);
    }
    else
    {
      RestartTableFromIndex = (_DWORD *)((char *)v15 + v12);
    }
    if ( v16 )
    {
      if ( (_DWORD)v12 && (unsigned int)v12 <= v15[1] )
        goto LABEL_21;
    }
    else if ( (unsigned int)v12 >= 0x18 )
    {
      v13 = *v15;
      if ( (unsigned int)v12 < (unsigned int)v13 * v15[1] + 24 && !((v12 - 24) % v13) )
      {
LABEL_21:
        if ( *RestartTableFromIndex == -1 )
          goto LABEL_23;
      }
    }
    RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a2 + 1128, v12);
    *((_BYTE *)RestartTableFromIndex + 4) = 1;
    *((_QWORD *)RestartTableFromIndex + 1) = v14;
LABEL_23:
    *((_QWORD *)RestartTableFromIndex + 3) = v14;
    *((_QWORD *)RestartTableFromIndex + 2) = v14;
    if ( v11[1] == 1 )
    {
      v13 = v57;
      *((_QWORD *)RestartTableFromIndex + 3) = v57;
    }
    v18 = *v11;
    if ( v18 > 0x19 )
    {
      switch ( v18 )
      {
        case 0x1Au:
          *((_BYTE *)RestartTableFromIndex + 4) = 3;
          goto LABEL_10;
        case 0x1Bu:
          NtfsFreeRestartTableIndex(a2 + 1128, v59);
          goto LABEL_10;
        case 0x1Cu:
          if ( *(_DWORD *)(a2 + 4892) < 2u )
          {
            v29 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
            v30 = v11[6];
            if ( (v29[3] & 1) != 0 )
            {
              if ( !v30 || v30 > v29[1] )
                goto LABEL_63;
            }
            else if ( v30 < 0x18u || v30 >= *v29 * (unsigned int)v29[1] + 24 || ((unsigned __int64)v30 - 24) % *v29 )
            {
LABEL_63:
              NtfsExtendRestartTable(*(_QWORD *)(a2 + 4920), v30 / (unsigned int)*v29 - v29[1] + 10, -1);
            }
            v31 = v11[5];
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
            memset(PoolWithTag, 0, 0x30uLL);
            *((_DWORD *)PoolWithTag + 4) = v11[6];
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
            v33 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
            if ( (v33[3] & 1) != 0 )
              v34 = (_DWORD *)((char *)v33 + (v11[6] - 1) * *v33 + 24);
            else
              v34 = (_DWORD *)((char *)v33 + v11[6]);
            if ( *v34 == -1 )
            {
              if ( !*(_DWORD *)(a2 + 4892) )
              {
                v35 = *(unsigned __int16 **)(a2 + 1104);
                v36 = v35[3] & 1;
                if ( v36 )
                {
                  v37 = v34[1];
                  if ( !v37 || v37 > v35[1] )
                    goto LABEL_79;
LABEL_76:
                  if ( v36 )
                    v34 = (_DWORD *)((char *)v35 + (v37 - 1) * *v35 + 24);
                  else
                    v34 = (_DWORD *)((char *)v35 + v37);
                }
                else
                {
                  v37 = v34[1];
                  if ( v37 >= 0x18 )
                  {
                    v38 = *v35;
                    if ( v37 < (unsigned int)v38 * v35[1] + 24 && !(((unsigned __int64)v37 - 24) % v38) )
                      goto LABEL_76;
                  }
LABEL_79:
                  v34 = 0LL;
                }
              }
              if ( v34 )
                NtfsFreeAttributeEntry(a2, (__int64)v34);
            }
            v39 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(a2 + 4920), v11[6]);
            ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
            memmove(v39, (char *)v11 + v11[2], v11[3]);
            if ( !*(_DWORD *)(a2 + 4892) )
            {
              v40 = v39;
              RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 896);
              v42 = *(unsigned __int16 **)(a2 + 1104);
              if ( (v42[3] & 1) != 0 )
                v39 = (_DWORD *)((char *)v42 + (RestartTableIndex - 1) * *v42 + 24);
              else
                v39 = (_DWORD *)((char *)v42 + RestartTableIndex);
              v39[1] = v40[10];
              v39[2] = v40[7];
              *((_QWORD *)v39 + 2) = *((_QWORD *)v40 + 1);
              *((_QWORD *)v39 + 3) = *((_QWORD *)v40 + 2);
              v40[1] = RestartTableIndex;
            }
            *((_QWORD *)v39 + 4) = PoolWithTag;
            v43 = *(_QWORD **)(a2 + 4936);
            if ( *v43 != a2 + 4928 )
              __fastfail(3u);
            *PoolWithTag = a2 + 4928;
            PoolWithTag[1] = v43;
            *v43 = PoolWithTag;
            *(_QWORD *)(a2 + 4936) = PoolWithTag;
            if ( (_DWORD)v31 )
            {
              *(_QWORD *)(*((_QWORD *)v39 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v31, 0x5246744Eu);
              memmove(*(void **)(*((_QWORD *)v39 + 4) + 40LL), (char *)v11 + v11[4], v31);
              *(_BYTE *)(*((_QWORD *)v39 + 4) + 20LL) = 1;
            }
            else
            {
              *(_QWORD *)(*((_QWORD *)v39 + 4) + 40LL) = 0LL;
              *(_BYTE *)(*((_QWORD *)v39 + 4) + 20LL) = 0;
            }
            *(_WORD *)(*((_QWORD *)v39 + 4) + 32LL) = v31;
            *(_WORD *)(*((_QWORD *)v39 + 4) + 34LL) = v31;
            v9 = (_QWORD *)a5;
          }
          FirstRestartTable = NtfsGetFirstRestartTable((__int64)a4);
          v63 = FirstRestartTable;
          while ( FirstRestartTable )
          {
            if ( FirstRestartTable[1] == v11[6] )
            {
              Flink = a4[2].SystemResourcesList.Flink;
              v47 = (_DWORD)FirstRestartTable - (_DWORD)Flink;
              if ( ((unsigned __int8)v45 & BYTE6(Flink->Flink)) != 0 )
                v47 = v45 + (v47 - 24) / LOWORD(Flink->Flink);
              NtfsFreeRestartTableIndex((__int64)a4, v47);
            }
            FirstRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)FirstRestartTable);
            v63 = FirstRestartTable;
            v45 = 1;
          }
          goto LABEL_10;
      }
      if ( v18 > 0x20 && v18 <= 0x25 )
        goto LABEL_54;
    }
    else
    {
      if ( v18 == 25 )
      {
        *((_BYTE *)RestartTableFromIndex + 4) = 2;
        goto LABEL_10;
      }
      if ( v18 < 2 )
        goto LABEL_10;
      if ( v18 <= 9 )
      {
LABEL_54:
        PageUpdateAnalysis(v13, a2, v14, a4, v11);
        goto LABEL_10;
      }
      if ( v18 == 10 )
      {
        v20 = v11[3] >> 4;
        v21 = (char *)v11 + v11[2];
        for ( i = 0; i < v20; i = v26 + 1 )
        {
          v23 = *(_QWORD *)&v21[16 * i];
          v24 = v23 + *(_QWORD *)&v21[16 * i + 8] - 1LL;
          NextRestartTable = NtfsGetFirstRestartTable((__int64)a4);
          v63 = NextRestartTable;
          while ( NextRestartTable )
          {
            for ( j = 0; j < NextRestartTable[3]; ++j )
            {
              v28 = *(_QWORD *)&NextRestartTable[2 * j + 8];
              if ( v28 >= v23 && v28 <= v24 )
                *(_QWORD *)&NextRestartTable[2 * j + 8] = 0LL;
            }
            NextRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)NextRestartTable);
            v63 = NextRestartTable;
          }
        }
      }
      else
      {
        if ( v18 <= 0x16 )
          goto LABEL_54;
        if ( v18 == 23 )
        {
          if ( (unsigned __int8)FindDirtyPage(a4, v11[6], *((_QWORD *)v11 + 3), &v63) )
          {
            v19 = (unsigned int)(*((_DWORD *)v11 + 6) - v63[4]);
            if ( *(_QWORD *)&v63[2 * v19 + 8] )
              *(_QWORD *)&v63[2 * v19 + 8] = *((_QWORD *)v11 + 4);
          }
        }
        else
        {
          *((_QWORD *)RestartTableFromIndex + 2) = v14;
          *((_QWORD *)RestartTableFromIndex + 3) = v57;
        }
      }
    }
LABEL_10:
    v7 = a1;
    v8 = v54;
  }
  LfsTerminateLogQuery(v8, v56);
  for ( k = NtfsGetFirstRestartTable((__int64)a4); k; k = NtfsGetNextRestartTable((__int64)a4, (__int64)k) )
  {
    v49 = *((_QWORD *)k + 3);
    if ( v49 && v49 < *v9 )
      *v9 = v49;
  }
  ExReleaseResourceLite(a4);
  for ( result = NtfsGetFirstRestartTable(a2 + 1128); result; result = NtfsGetNextRestartTable(v51, (__int64)result) )
  {
    v52 = *((_QWORD *)result + 1);
    if ( v52 && v52 < *v9 )
      *v9 = v52;
  }
  return result;
}
