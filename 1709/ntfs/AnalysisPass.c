/*
 * XREFs of AnalysisPass @ 0x1C00A6E98
 * Callers:
 *     NtfsRestartVolume @ 0x1C0131170 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C00155A4 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024B9C (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0026140 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsExtendRestartTable @ 0x1C00284E4 (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C013B8C8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C013B908 (NtfsGetFirstRestartTable.c)
 *     LfsReadLogRecord @ 0x1C014F4F0 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C014FB20 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C014FE30 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C01508F4 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C01E1898 (FindDirtyPage.c)
 *     PageUpdateAnalysis @ 0x1C01E1FA0 (PageUpdateAnalysis.c)
 */

__int64 __fastcall AnalysisPass(__int64 a1, __int64 a2, LONGLONG a3, struct _ERESOURCE *a4, LARGE_INTEGER *a5)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  LONGLONG *v9; // r12
  __int64 v10; // rsi
  unsigned __int16 *v11; // rsi
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  LONGLONG v14; // rbx
  unsigned __int16 *v15; // rdx
  __int16 v16; // r9
  _DWORD *RestartTableFromIndex; // r8
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // edi
  char *v21; // rbx
  unsigned int i; // r11d
  __int64 v23; // rsi
  __int64 v24; // r14
  __int64 NextRestartTable; // rax
  __int64 v26; // r8
  int v27; // r11d
  unsigned int j; // ecx
  __int64 v29; // rdx
  unsigned __int16 *v30; // r9
  unsigned __int16 v31; // r8
  SIZE_T v32; // r12
  _QWORD *PoolWithTag; // r14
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
  __int64 FirstRestartTable; // rbx
  __int64 v46; // r8
  int v47; // r11d
  _LIST_ENTRY *Flink; // rdx
  unsigned int v49; // eax
  __int64 k; // rax
  __int64 v51; // r8
  __int64 result; // rax
  __int64 v53; // r8
  __int64 v54; // r11
  LONGLONG v55; // rcx
  LONGLONG v56; // rcx
  int v57; // [rsp+28h] [rbp-E0h]
  LONGLONG v58; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v59; // [rsp+58h] [rbp-B0h]
  __int64 v60; // [rsp+60h] [rbp-A8h]
  __int64 v61; // [rsp+68h] [rbp-A0h]
  _BYTE v62[40]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v63; // [rsp+98h] [rbp-70h]
  int v64; // [rsp+A8h] [rbp-60h]
  unsigned int v65; // [rsp+ACh] [rbp-5Ch]
  int v66; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v67; // [rsp+B8h] [rbp-50h]
  __int64 v69; // [rsp+120h] [rbp+18h] BYREF
  struct _ERESOURCE *v70; // [rsp+128h] [rbp+20h]

  v70 = a4;
  v7 = a1;
  v58 = a3;
  v8 = *(_QWORD *)(a2 + 224);
  v59 = v8;
  v61 = v8;
  v9 = (LONGLONG *)a5;
  *a5 = NtfsLarge0;
  v10 = a1 + 416;
  v60 = a1 + 416;
  LfsReadLogRecord(v8, a3, 3LL, v62, a1 + 416);
  ExAcquireResourceExclusiveLite(a4, 1u);
  while ( (unsigned __int8)LfsReadNextLogRecord(v8, v62, &v58, v10) )
  {
    v11 = v67;
    v12 = v65;
    if ( !(unsigned __int8)NtfsCheckLogRecord(
                             a2,
                             (unsigned int)v62,
                             (_DWORD)v67,
                             v66,
                             v65,
                             **(unsigned __int16 **)(a2 + 1336),
                             *(_WORD *)(*(_QWORD *)(a2 + 1336) + 6LL),
                             v7 + 416) )
    {
      NtfsAttachCorruptionSimple(v7, 1, 2050, 1968026, 0, v57);
      NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0xE4001E079ALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 3221225522LL, 1968026LL);
      NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 1968026LL);
    }
    v14 = v58;
    if ( !*v9 )
      *v9 = v58;
    if ( v64 != 1 )
      goto LABEL_12;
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
      v13 = v63;
      *((_QWORD *)RestartTableFromIndex + 3) = v63;
    }
    v18 = *v11;
    if ( v18 > 0x19 )
    {
      switch ( v18 )
      {
        case 0x1Au:
          *((_BYTE *)RestartTableFromIndex + 4) = 3;
          goto LABEL_12;
        case 0x1Bu:
          NtfsFreeRestartTableIndex(a2 + 1128, v65);
          goto LABEL_12;
        case 0x1Cu:
          if ( *(_DWORD *)(a2 + 4892) < 2u )
          {
            v30 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
            v31 = v11[6];
            if ( (v30[3] & 1) != 0 )
            {
              if ( v31 && v31 <= v30[1] )
                goto LABEL_64;
            }
            else if ( v31 >= 0x18u && v31 < *v30 * (unsigned int)v30[1] + 24 && !(((unsigned __int64)v31 - 24) % *v30) )
            {
              goto LABEL_64;
            }
            NtfsExtendRestartTable(*(_QWORD *)(a2 + 4920), v31 / (unsigned int)*v30 - v30[1] + 10, -1);
LABEL_64:
            v32 = v11[5];
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
            memset(PoolWithTag, 0, 0x30uLL);
            *((_DWORD *)PoolWithTag + 4) = v11[6];
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
            v34 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
            if ( (v34[3] & 1) != 0 )
              v35 = (_DWORD *)((char *)v34 + (v11[6] - 1) * *v34 + 24);
            else
              v35 = (_DWORD *)((char *)v34 + v11[6]);
            if ( *v35 == -1 )
            {
              if ( !*(_DWORD *)(a2 + 4892) )
              {
                v36 = *(unsigned __int16 **)(a2 + 1104);
                v37 = v36[3] & 1;
                if ( v37 )
                {
                  v38 = v35[1];
                  if ( v38 && v38 <= v36[1] )
                    goto LABEL_76;
LABEL_79:
                  v35 = 0LL;
                }
                else
                {
                  v38 = v35[1];
                  if ( v38 < 0x18 )
                    goto LABEL_79;
                  v39 = *v36;
                  if ( v38 >= (unsigned int)v39 * v36[1] + 24 || ((unsigned __int64)v38 - 24) % v39 )
                    goto LABEL_79;
LABEL_76:
                  if ( v37 )
                    v35 = (_DWORD *)((char *)v36 + (v38 - 1) * *v36 + 24);
                  else
                    v35 = (_DWORD *)((char *)v36 + v38);
                }
              }
              if ( v35 )
                NtfsFreeAttributeEntry(a2, (__int64)v35);
            }
            v40 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(a2 + 4920), v11[6]);
            ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
            memmove(v40, (char *)v11 + v11[2], v11[3]);
            if ( !*(_DWORD *)(a2 + 4892) )
            {
              v41 = v40;
              RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 896);
              v43 = *(unsigned __int16 **)(a2 + 1104);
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
            v44 = *(_QWORD **)(a2 + 4936);
            if ( *v44 != a2 + 4928 )
              __fastfail(3u);
            *PoolWithTag = a2 + 4928;
            PoolWithTag[1] = v44;
            *v44 = PoolWithTag;
            *(_QWORD *)(a2 + 4936) = PoolWithTag;
            if ( (_DWORD)v32 )
            {
              *(_QWORD *)(*((_QWORD *)v40 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v32, 0x5246744Eu);
              memmove(*(void **)(*((_QWORD *)v40 + 4) + 40LL), (char *)v11 + v11[4], v32);
              *(_BYTE *)(*((_QWORD *)v40 + 4) + 20LL) = 1;
            }
            else
            {
              *(_QWORD *)(*((_QWORD *)v40 + 4) + 40LL) = 0LL;
              *(_BYTE *)(*((_QWORD *)v40 + 4) + 20LL) = 0;
            }
            *(_WORD *)(*((_QWORD *)v40 + 4) + 32LL) = v32;
            *(_WORD *)(*((_QWORD *)v40 + 4) + 34LL) = v32;
            v9 = (LONGLONG *)a5;
          }
          FirstRestartTable = NtfsGetFirstRestartTable(a4);
          v69 = FirstRestartTable;
          while ( FirstRestartTable )
          {
            if ( *(_DWORD *)(FirstRestartTable + 4) == v11[6] )
            {
              Flink = a4[2].SystemResourcesList.Flink;
              v49 = FirstRestartTable - (_DWORD)Flink;
              if ( ((unsigned __int8)v47 & BYTE6(Flink->Flink)) != 0 )
                v49 = v47 + (v49 - 24) / LOWORD(Flink->Flink);
              NtfsFreeRestartTableIndex((__int64)a4, v49);
            }
            FirstRestartTable = NtfsGetNextRestartTable(a4, FirstRestartTable, v46);
            v69 = FirstRestartTable;
            v47 = 1;
          }
          goto LABEL_12;
      }
      if ( v18 > 0x20 && v18 <= 0x25 )
        goto LABEL_54;
    }
    else
    {
      if ( v18 == 25 )
      {
        *((_BYTE *)RestartTableFromIndex + 4) = 2;
        goto LABEL_12;
      }
      if ( v18 < 2 )
        goto LABEL_12;
      if ( v18 <= 9 )
      {
LABEL_54:
        PageUpdateAnalysis(v13, a2, v14, a4, v11);
        goto LABEL_12;
      }
      if ( v18 == 10 )
      {
        v20 = v11[3] >> 4;
        v21 = (char *)v11 + v11[2];
        for ( i = 0; i < v20; i = v27 + 1 )
        {
          v23 = *(_QWORD *)&v21[16 * i];
          v24 = v23 + *(_QWORD *)&v21[16 * i + 8] - 1LL;
          NextRestartTable = NtfsGetFirstRestartTable(a4);
          v69 = NextRestartTable;
          while ( NextRestartTable )
          {
            for ( j = 0; j < *(_DWORD *)(NextRestartTable + 12); ++j )
            {
              v26 = j;
              v29 = *(_QWORD *)(NextRestartTable + 8LL * j + 32);
              if ( v29 >= v23 && v29 <= v24 )
                *(_QWORD *)(NextRestartTable + 8LL * j + 32) = 0LL;
            }
            NextRestartTable = NtfsGetNextRestartTable(a4, NextRestartTable, v26);
            v69 = NextRestartTable;
          }
        }
      }
      else
      {
        if ( v18 <= 0x16 )
          goto LABEL_54;
        if ( v18 == 23 )
        {
          if ( (unsigned __int8)FindDirtyPage(a4, v11[6], *((_QWORD *)v11 + 3), &v69) )
          {
            v19 = (unsigned int)(*((_DWORD *)v11 + 6) - *(_DWORD *)(v69 + 16));
            if ( *(_QWORD *)(v69 + 8 * v19 + 32) )
              *(_QWORD *)(v69 + 8 * v19 + 32) = *((_QWORD *)v11 + 4);
          }
        }
        else
        {
          *((_QWORD *)RestartTableFromIndex + 2) = v14;
          *((_QWORD *)RestartTableFromIndex + 3) = v63;
        }
      }
    }
LABEL_12:
    v7 = a1;
    v8 = v59;
    v10 = v60;
  }
  LfsTerminateLogQuery(v8, v62);
  for ( k = NtfsGetFirstRestartTable(a4); k; k = NtfsGetNextRestartTable(a4, k, v51) )
  {
    v55 = *(_QWORD *)(k + 24);
    if ( v55 && v55 < *v9 )
      *v9 = v55;
  }
  ExReleaseResourceLite(a4);
  for ( result = NtfsGetFirstRestartTable(a2 + 1128); result; result = NtfsGetNextRestartTable(v54, result, v53) )
  {
    v56 = *(_QWORD *)(result + 8);
    if ( v56 && v56 < *v9 )
      *v9 = v56;
  }
  return result;
}
