/*
 * XREFs of OpenAttributeForRestart @ 0x1C009B500
 * Callers:
 *     PinAttributeForRestart @ 0x1C0097BF4 (PinAttributeForRestart.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     DoAction @ 0x1C0098674 (DoAction.c)
 *     PinMftRecordForRestart @ 0x1C009C120 (PinMftRecordForRestart.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005654 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00101C4 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0010D30 (NtfsAllocateRestartTableIndex.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0026B94 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreatePrerestartScb @ 0x1C01274D4 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // r12
  unsigned int v8; // ebx
  char v9; // r15
  unsigned __int16 *v10; // r9
  __int16 v11; // r10
  unsigned __int16 v12; // r8
  __int64 v13; // rcx
  _QWORD *PoolWithTag; // r13
  __int64 v15; // rcx
  unsigned int RestartTableIndex; // eax
  __int64 v17; // r15
  unsigned __int16 *v18; // rax
  _DWORD *RestartTableFromIndex; // rbx
  int v20; // ecx
  _DWORD *v21; // r13
  _QWORD *v22; // rcx
  __int64 PrerestartScb; // rax
  unsigned __int16 *v24; // rdx
  __int64 v25; // r8
  unsigned __int16 *v26; // rdx
  __int64 v27; // rax
  char v28; // r8
  char v29; // r15
  unsigned int v30; // edx
  int v31; // ecx
  LONGLONG v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r12
  __int64 v35; // rbx
  unsigned int v36; // ecx
  bool i; // cf
  __int64 v38; // r15
  LONGLONG v39; // r8
  __int64 v40; // rcx
  _QWORD *v41; // rax
  int v42; // ecx
  __int64 v43; // r15
  _QWORD *v44; // rax
  int v45; // edx
  signed __int64 v46; // rcx
  bool v47; // zf
  signed __int64 v48; // r12
  _QWORD *v49; // rax
  int v50; // edx
  signed __int64 v51; // rcx
  bool v52; // zf
  signed __int64 v53; // r15
  _FILE_OBJECT *v54; // rcx
  int v55; // [rsp+28h] [rbp-E0h]
  unsigned int v56; // [rsp+54h] [rbp-B4h]
  _QWORD *v57; // [rsp+60h] [rbp-A8h]
  __int64 v58; // [rsp+68h] [rbp-A0h]
  int v59[2]; // [rsp+78h] [rbp-90h] BYREF
  LONGLONG v60; // [rsp+80h] [rbp-88h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-80h] BYREF
  LONGLONG v62; // [rsp+90h] [rbp-78h] BYREF
  LONGLONG v63[3]; // [rsp+98h] [rbp-70h] BYREF
  LONGLONG v64; // [rsp+B0h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v69; // [rsp+128h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  if ( *a4 )
    goto LABEL_46;
  v9 = 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4872), 1u);
  v10 = *(unsigned __int16 **)(*(_QWORD *)(v6 + 4872) + 208LL);
  v11 = v10[3] & 1;
  v12 = *(_WORD *)(v5 + 12);
  if ( !v11 )
  {
    if ( v12 >= 0x18u && v12 < *v10 * (unsigned int)v10[1] + 24 && !(((unsigned __int64)v12 - 24) % *v10) )
      goto LABEL_9;
LABEL_16:
    v9 = 1;
    goto LABEL_17;
  }
  if ( !v12 || v12 > v10[1] )
    goto LABEL_16;
LABEL_9:
  if ( v11 )
    v13 = (__int64)v10 + (v12 - 1) * *v10 + 24;
  else
    v13 = (__int64)v10 + v12;
  if ( *(_DWORD *)v13 != -1 )
    goto LABEL_16;
  if ( *(_DWORD *)(v6 + 4844) )
    *a4 = *(_QWORD *)(*(_QWORD *)(v13 + 32) + 24LL);
  else
    v8 = *(_DWORD *)(v13 + 4);
LABEL_17:
  ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4872));
  if ( v9 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
    v57 = PoolWithTag;
    memset(PoolWithTag, 0, 0x30uLL);
    *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(a3 + 12);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 848), 1u);
    v15 = v6 + 848;
    if ( *(_DWORD *)(v6 + 4844) )
    {
      LODWORD(v17) = *(unsigned __int16 *)(a3 + 12);
      v56 = v17;
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v15, v17);
    }
    else
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex(v15);
      v17 = RestartTableIndex;
      v56 = RestartTableIndex;
      v18 = *(unsigned __int16 **)(v6 + 1056);
      if ( (v18[3] & 1) != 0 )
        RestartTableFromIndex = (_DWORD *)((char *)v18 + ((_DWORD)v17 - 1) * (unsigned int)*v18 + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v18 + v17);
    }
    if ( *(_WORD *)(a3 + 22) )
      RestartTableFromIndex[2] = 160;
    else
      RestartTableFromIndex[2] = 128;
    v20 = *(unsigned __int16 *)(a3 + 22) << 9;
    RestartTableFromIndex[1] = v20;
    if ( RestartTableFromIndex[2] == 160 && (((v20 - 1024) & 0xFFFFF3FF) != 0 || v20 == 3072) )
    {
      *(_DWORD *)(a1 + 416) = 79;
      v63[1] = 0xAB001E153BLL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1971515, 0, v55);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xAB001E153BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1971515LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1971515LL);
    }
    *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 168LL) + 8LL);
    if ( !*(_DWORD *)(v6 + 4844) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4872), 1u);
      v21 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(v6 + 4872), *(unsigned __int16 *)(a3 + 12));
      v63[2] = (LONGLONG)v21;
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4872));
      v21[10] = RestartTableFromIndex[1];
      v21[7] = RestartTableFromIndex[2];
      *((_QWORD *)v21 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
      *((_QWORD *)v21 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
      v21[1] = v17;
      PoolWithTag = v57;
    }
    *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
    v22 = *(_QWORD **)(v6 + 4888);
    if ( *v22 != v6 + 4880 )
      __fastfail(3u);
    *PoolWithTag = v6 + 4880;
    PoolWithTag[1] = v22;
    *v22 = PoolWithTag;
    *(_QWORD *)(v6 + 4888) = PoolWithTag;
    *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
    *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
    ExReleaseResourceLite((PERESOURCE)(v6 + 848));
    v7 = a1;
    PrerestartScb = NtfsCreatePrerestartScb(a1, v6, 0LL, RestartTableFromIndex[1], 1);
    *a4 = PrerestartScb;
    _InterlockedOr((volatile signed __int32 *)(PrerestartScb + 184), 0x20u);
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 848), 1u);
    v24 = *(unsigned __int16 **)(v6 + 1056);
    if ( (v24[3] & 1) != 0 )
      v25 = (__int64)v24 + (v56 - 1) * *v24 + 24;
    else
      v25 = (__int64)v24 + v56;
    *(_QWORD *)(*(_QWORD *)(v25 + 32) + 24LL) = *a4;
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 8LL) = *(_DWORD *)(*(_QWORD *)(v25 + 32) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 4LL) = v56;
    ExReleaseResourceLite((PERESOURCE)(v6 + 848));
    v5 = a3;
  }
  else if ( *(_DWORD *)(v6 + 4844) )
  {
    v7 = a1;
  }
  else
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 848), 1u);
    v26 = *(unsigned __int16 **)(v6 + 1056);
    if ( (v26[3] & 1) != 0 )
      v27 = (v8 - 1) * *v26 + 24LL;
    else
      v27 = v8;
    *a4 = *(_QWORD *)(*(_QWORD *)((char *)v26 + v27 + 32) + 24LL);
    ExReleaseResourceLite((PERESOURCE)(v6 + 848));
    v7 = a1;
  }
LABEL_46:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    if ( *(_WORD *)(v5 + 14) )
    {
      v28 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              *a4 + 384,
              *(_QWORD *)(v5 + 24),
              (LONGLONG *)v59,
              &v60,
              0LL,
              v63,
              0LL,
              0LL);
      if ( !v28 || *(_QWORD *)v59 == -1LL || (unsigned int)v60 < *(unsigned __int16 *)(v5 + 14) )
      {
        v29 = 0;
        v30 = *(_DWORD *)(v6 + 396);
        v31 = *(_DWORD *)(v5 + 24) & (v30 - 1);
        v32 = *(_QWORD *)(v5 + 24) & -v30;
        if ( v28 )
        {
          if ( *(_QWORD *)v59 != -1LL || v31 + (int)v60 < v30 || (unsigned int)(v31 + v60) > LODWORD(v63[0]) )
            goto LABEL_59;
        }
        else if ( v31 && NtfsLookupLastNtfsMcbEntry(*a4 + 384, &v62, &v64) && v62 >= v32 )
        {
LABEL_59:
          v29 = 1;
        }
        FileOffset.QuadPart = v32 << *(_BYTE *)(v6 + 480);
        if ( v29 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL), &FileOffset, 0x1000u, &IoStatus);
          NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
          if ( !NtfsPurgeCacheSection(v33, *a4, &FileOffset, 0x1000u, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v7, 0xC00000E5, 1971772LL);
            NtfsRaiseStatusInternal(v7, -1073741595, 0, 0, 1971772LL);
          }
        }
      }
    }
  }
  v34 = *(_QWORD *)(v5 + 24);
  v35 = (v34 + 1) << *(_BYTE *)(v6 + 480);
  v36 = 0;
  for ( i = *(_WORD *)(v5 + 14) != 0; ; i = v36 < *(unsigned __int16 *)(v5 + 14) )
  {
    v69 = v36;
    v58 = v34;
    if ( !i )
      break;
    v38 = v36;
    v39 = *(_QWORD *)(v5 + 8LL * v36 + 32);
    if ( v39 )
    {
      v40 = *a4;
      if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 168) + 8LL) > 1u
         || v35 >= (unsigned int)(4 * *(_DWORD *)(v6 + 352))
         || *(_DWORD *)(v40 + 240) != 128)
        && !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v40 + 384), v34, v39, 1uLL, 0, 1) )
      {
        do
          NtfsRemoveNtfsMcbEntry((_QWORD *)(*a4 + 384), v34, 1uLL);
        while ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                    (_QWORD *)(*a4 + 384),
                                    v34,
                                    *(_QWORD *)(v5 + 8 * v38 + 32),
                                    1uLL,
                                    0,
                                    1) );
        v6 = a2;
      }
      v36 = v69;
    }
    if ( v35 > *(_QWORD *)(*a4 + 24) )
    {
      *(_QWORD *)(*a4 + 24) = v35;
      v41 = (_QWORD *)*a4;
      v42 = *(_DWORD *)(*a4 + 184);
      if ( (v42 & 0x20000) != 0 && v41[4] < v35 )
      {
        v43 = v41[56];
        if ( v35 < v43 )
          v43 = v35;
        if ( v43 > v41[5] )
        {
          if ( (v42 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1971820LL);
          v44 = (_QWORD *)*a4;
          v45 = *(_DWORD *)(*a4 + 184);
          if ( (v45 & 0x20000) != 0 )
          {
            v46 = v44[56];
            if ( v46 < v43 )
            {
              v47 = (*(_DWORD *)(*a4 + 184) & 0x200) == 0;
              goto LABEL_97;
            }
            if ( v44[5] > v43 )
            {
              if ( !*(_QWORD *)(v44[34] + 16LL) || v43 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v45 & 0x200) != 0 )
                {
                  v47 = v46 == v43;
LABEL_97:
                  if ( !v47 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1971820LL);
                }
                *(_QWORD *)(*a4 + 448) = v43;
              }
              else
              {
                v48 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v48 < v46 )
                {
                  if ( (v45 & 0x200) != 0 && v46 != v48 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1971820LL);
                  *(_QWORD *)(*a4 + 448) = v48;
                }
                v34 = v58;
              }
            }
          }
          *(_QWORD *)(*a4 + 40) = v43;
        }
      }
      *(_QWORD *)(*a4 + 32) = v35;
      if ( (*(_DWORD *)(*a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1971821LL);
      v49 = (_QWORD *)*a4;
      v50 = *(_DWORD *)(*a4 + 184);
      if ( (v50 & 0x20000) != 0 )
      {
        v51 = v49[56];
        if ( v51 < v35 )
        {
          v52 = (*(_DWORD *)(*a4 + 184) & 0x200) == 0;
          goto LABEL_120;
        }
        if ( v49[5] > v35 )
        {
          if ( !*(_QWORD *)(v49[34] + 16LL) || v35 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v50 & 0x200) != 0 )
            {
              v52 = v51 == v35;
LABEL_120:
              if ( !v52 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1971821LL);
            }
            *(_QWORD *)(*a4 + 448) = v35;
          }
          else
          {
            v53 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v53 < v51 )
            {
              if ( (v50 & 0x200) != 0 && v51 != v53 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1971821LL);
              *(_QWORD *)(*a4 + 448) = v53;
            }
          }
        }
      }
      *(_QWORD *)(*a4 + 40) = v35;
      v54 = *(_FILE_OBJECT **)(*a4 + 264);
      if ( v54 )
        NtfsSetCcFileSizes(v54, (struct _CC_FILE_SIZES *)(*a4 + 24));
      v36 = v69;
    }
    ++v36;
    ++v34;
    v35 += *(unsigned int *)(v6 + 348);
  }
  if ( !*(_QWORD *)(*a4 + 264) )
  {
    NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 264), 1u, 1u);
  }
}
