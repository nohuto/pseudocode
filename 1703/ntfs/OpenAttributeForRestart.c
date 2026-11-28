/*
 * XREFs of OpenAttributeForRestart @ 0x1C009F698
 * Callers:
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     DoAction @ 0x1C009F228 (DoAction.c)
 *     PinAttributeForRestart @ 0x1C009F5F4 (PinAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C01D03F8 (PinMftRecordForRestart.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001214C (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0012C30 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0019BF0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0019D9C (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020728 (NtfsFreeRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreatePrerestartScb @ 0x1C0123C88 (NtfsCreatePrerestartScb.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, LONGLONG a3, __int64 *a4)
{
  LONGLONG v5; // r13
  __int64 v6; // r14
  __int64 v7; // r12
  unsigned int v8; // ebx
  __int64 v9; // r12
  __int64 v10; // rbx
  unsigned int v11; // ecx
  bool i; // cf
  __int64 v13; // r15
  __int64 v14; // rcx
  char v15; // r15
  unsigned __int16 *v16; // r9
  __int16 v17; // r10
  unsigned __int16 v18; // r8
  __int64 v19; // rcx
  _QWORD *PoolWithTag; // r13
  __int64 v21; // rcx
  unsigned int RestartTableIndex; // eax
  __int64 v23; // r15
  unsigned __int16 *v24; // rax
  _DWORD *RestartTableFromIndex; // rbx
  _DWORD *v26; // r13
  int v27; // r12d
  _QWORD *v28; // rcx
  int v29; // r8d
  __int64 PrerestartScb; // rax
  unsigned __int16 *v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rax
  unsigned __int16 *v34; // rdx
  char v35; // r15
  unsigned int v36; // edx
  int v37; // ecx
  LONGLONG v38; // rbx
  __int64 v39; // rcx
  _QWORD *v40; // rax
  int v41; // ecx
  __int64 v42; // r15
  _QWORD *v43; // rax
  int v44; // edx
  signed __int64 v45; // rcx
  bool v46; // zf
  signed __int64 v47; // r12
  _QWORD *v48; // rax
  int v49; // edx
  signed __int64 v50; // rcx
  bool v51; // zf
  signed __int64 v52; // r15
  _FILE_OBJECT *v53; // rcx
  unsigned int v54; // [rsp+54h] [rbp-A4h]
  _QWORD *v55; // [rsp+60h] [rbp-98h]
  __int64 v56; // [rsp+68h] [rbp-90h]
  int v57[2]; // [rsp+78h] [rbp-80h] BYREF
  LONGLONG v58; // [rsp+80h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-70h] BYREF
  LONGLONG v60; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG v61[2]; // [rsp+98h] [rbp-60h] BYREF
  LONGLONG v62; // [rsp+A8h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+B0h] [rbp-48h] BYREF
  LONGLONG v66; // [rsp+110h] [rbp+18h]
  unsigned int v67; // [rsp+118h] [rbp+20h]

  v66 = a3;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  if ( *a4 )
    goto LABEL_2;
  v15 = 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
  v16 = *(unsigned __int16 **)(*(_QWORD *)(v6 + 4920) + 208LL);
  v17 = v16[3] & 1;
  v18 = *(_WORD *)(v5 + 12);
  if ( v17 )
  {
    if ( v18 && v18 <= v16[1] )
      goto LABEL_17;
LABEL_26:
    v15 = 1;
    goto LABEL_22;
  }
  if ( v18 < 0x18u || v18 >= *v16 * (unsigned int)v16[1] + 24 || ((unsigned __int64)v18 - 24) % *v16 )
    goto LABEL_26;
LABEL_17:
  if ( v17 )
    v19 = (__int64)v16 + (v18 - 1) * *v16 + 24;
  else
    v19 = (__int64)v16 + v18;
  if ( *(_DWORD *)v19 != -1 )
    goto LABEL_26;
  if ( *(_DWORD *)(v6 + 4892) )
    *a4 = *(_QWORD *)(*(_QWORD *)(v19 + 32) + 24LL);
  else
    v8 = *(_DWORD *)(v19 + 4);
LABEL_22:
  ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4920));
  if ( v15 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
    v55 = PoolWithTag;
    memset(PoolWithTag, 0, 0x30uLL);
    *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(v66 + 12);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 896), 1u);
    v21 = v6 + 896;
    if ( *(_DWORD *)(v6 + 4892) )
    {
      LODWORD(v23) = *(unsigned __int16 *)(v66 + 12);
      v54 = v23;
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v21, v23);
    }
    else
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex(v21);
      v23 = RestartTableIndex;
      v54 = RestartTableIndex;
      v24 = *(unsigned __int16 **)(v6 + 1104);
      if ( (v24[3] & 1) != 0 )
        RestartTableFromIndex = (_DWORD *)((char *)v24 + ((_DWORD)v23 - 1) * (unsigned int)*v24 + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v24 + v23);
    }
    if ( *(_WORD *)(v66 + 22) )
      RestartTableFromIndex[2] = 160;
    else
      RestartTableFromIndex[2] = 128;
    RestartTableFromIndex[1] = *(unsigned __int16 *)(v66 + 22) << 9;
    *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 168LL) + 8LL);
    if ( *(_DWORD *)(v6 + 4892) )
    {
      v27 = (_DWORD)RestartTableFromIndex + 16;
    }
    else
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4920), 1u);
      v26 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(v6 + 4920), *(unsigned __int16 *)(v66 + 12));
      v61[1] = (LONGLONG)v26;
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4920));
      v26[10] = RestartTableFromIndex[1];
      v26[7] = RestartTableFromIndex[2];
      v27 = (_DWORD)RestartTableFromIndex + 16;
      *((_QWORD *)v26 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
      *((_QWORD *)v26 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
      v26[1] = v23;
      PoolWithTag = v55;
    }
    *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
    v28 = *(_QWORD **)(v6 + 4936);
    if ( *v28 != v6 + 4928 )
      __fastfail(3u);
    *PoolWithTag = v6 + 4928;
    PoolWithTag[1] = v28;
    *v28 = PoolWithTag;
    *(_QWORD *)(v6 + 4936) = PoolWithTag;
    *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
    *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
    ExReleaseResourceLite((PERESOURCE)(v6 + 896));
    v29 = v27;
    v7 = a1;
    PrerestartScb = NtfsCreatePrerestartScb(a1, v6, v29, RestartTableFromIndex[2], 0LL, RestartTableFromIndex[1], 1);
    *a4 = PrerestartScb;
    _InterlockedOr((volatile signed __int32 *)(PrerestartScb + 184), 0x20u);
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 896), 1u);
    v31 = *(unsigned __int16 **)(v6 + 1104);
    if ( (v31[3] & 1) != 0 )
      v32 = (__int64)v31 + (v54 - 1) * *v31 + 24;
    else
      v32 = (__int64)v31 + v54;
    *(_QWORD *)(*(_QWORD *)(v32 + 32) + 24LL) = *a4;
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 8LL) = *(_DWORD *)(*(_QWORD *)(v32 + 32) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 4LL) = v54;
    ExReleaseResourceLite((PERESOURCE)(v6 + 896));
    v5 = v66;
  }
  else if ( *(_DWORD *)(v6 + 4892) )
  {
    v7 = a1;
  }
  else
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 896), 1u);
    v34 = *(unsigned __int16 **)(v6 + 1104);
    if ( (v34[3] & 1) != 0 )
      v33 = (v8 - 1) * *v34 + 24LL;
    else
      v33 = v8;
    *a4 = *(_QWORD *)(*(_QWORD *)((char *)v34 + v33 + 32) + 24LL);
    ExReleaseResourceLite((PERESOURCE)(v6 + 896));
    v7 = a1;
  }
LABEL_2:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    if ( *(_WORD *)(v5 + 14) )
    {
      LOBYTE(a3) = NtfsLookupNtfsMcbEntryWithSyncFlag(
                     *a4 + 384,
                     *(_QWORD *)(v5 + 24),
                     (LONGLONG *)v57,
                     &v58,
                     0LL,
                     v61,
                     0LL,
                     0LL);
      if ( !(_BYTE)a3 || *(_QWORD *)v57 == -1LL || (unsigned int)v58 < *(unsigned __int16 *)(v5 + 14) )
      {
        v35 = 0;
        v36 = *(_DWORD *)(v6 + 396);
        v37 = *(_DWORD *)(v5 + 24) & (v36 - 1);
        v38 = *(_QWORD *)(v5 + 24) & -v36;
        if ( (_BYTE)a3 )
        {
          if ( *(_QWORD *)v57 == -1LL )
          {
            LODWORD(a3) = v37 + v58;
            if ( v37 + (int)v58 >= v36 && (unsigned int)a3 <= LODWORD(v61[0]) )
            {
LABEL_65:
              FileOffset.QuadPart = v38 << *(_BYTE *)(v6 + 480);
              if ( v35 )
              {
                CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL), &FileOffset, 0x1000u, &IoStatus);
                NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
                if ( !NtfsPurgeCacheSection(v39, *a4, &FileOffset, 0x1000u, 0) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v7, 0xC00000E5, 1971361LL);
                  NtfsRaiseStatusInternal(v7, -1073741595, 0, 0, 1971361LL);
                }
              }
              goto LABEL_3;
            }
          }
        }
        else if ( !v37 || !NtfsLookupLastNtfsMcbEntry(*a4 + 384, &v60, &v62) || v60 < v38 )
        {
          goto LABEL_65;
        }
        v35 = 1;
        goto LABEL_65;
      }
    }
  }
LABEL_3:
  v9 = *(_QWORD *)(v5 + 24);
  v10 = (v9 + 1) << *(_BYTE *)(v6 + 480);
  v11 = 0;
  for ( i = *(_WORD *)(v5 + 14) != 0; ; i = v11 < *(unsigned __int16 *)(v5 + 14) )
  {
    v67 = v11;
    v56 = v9;
    if ( !i )
      break;
    v13 = v11;
    a3 = *(_QWORD *)(v5 + 8LL * v11 + 32);
    if ( a3 )
    {
      v14 = *a4;
      if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 168) + 8LL) > 1u
         || v10 >= (unsigned int)(4 * *(_DWORD *)(v6 + 352))
         || *(_DWORD *)(v14 + 240) != 128)
        && !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v14 + 384), v9, a3, 1uLL, 0, 1) )
      {
        do
          NtfsRemoveNtfsMcbEntry((_QWORD *)(*a4 + 384), v9, 1uLL);
        while ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                    (_QWORD *)(*a4 + 384),
                                    v9,
                                    *(_QWORD *)(v5 + 8 * v13 + 32),
                                    1uLL,
                                    0,
                                    1) );
        v6 = a2;
      }
      v11 = v67;
    }
    if ( v10 > *(_QWORD *)(*a4 + 24) )
    {
      *(_QWORD *)(*a4 + 24) = v10;
      v40 = (_QWORD *)*a4;
      v41 = *(_DWORD *)(*a4 + 184);
      if ( (v41 & 0x20000) != 0 && v40[4] < v10 )
      {
        v42 = v40[56];
        if ( v10 < v42 )
          v42 = v10;
        if ( v42 > v40[5] )
        {
          if ( (v41 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1971409LL);
          v43 = (_QWORD *)*a4;
          v44 = *(_DWORD *)(*a4 + 184);
          if ( (v44 & 0x20000) != 0 )
          {
            v45 = v43[56];
            if ( v45 < v42 )
            {
              v46 = (*(_DWORD *)(*a4 + 184) & 0x200) == 0;
              goto LABEL_97;
            }
            if ( v43[5] > v42 )
            {
              if ( !*(_QWORD *)(v43[34] + 16LL) || v42 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v44 & 0x200) != 0 )
                {
                  v46 = v45 == v42;
LABEL_97:
                  if ( !v46 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1971409LL);
                }
                *(_QWORD *)(*a4 + 448) = v42;
              }
              else
              {
                v47 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v47 < v45 )
                {
                  if ( (v44 & 0x200) != 0 && v45 != v47 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1971409LL);
                  *(_QWORD *)(*a4 + 448) = v47;
                }
                v9 = v56;
              }
            }
          }
          *(_QWORD *)(*a4 + 40) = v42;
        }
      }
      *(_QWORD *)(*a4 + 32) = v10;
      LODWORD(a3) = 0;
      if ( (*(_DWORD *)(*a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1971410LL);
        LODWORD(a3) = 0;
      }
      v48 = (_QWORD *)*a4;
      v49 = *(_DWORD *)(*a4 + 184);
      if ( (v49 & 0x20000) != 0 )
      {
        v50 = v48[56];
        if ( v50 < v10 )
        {
          v51 = (*(_DWORD *)(*a4 + 184) & 0x200) == 0;
          goto LABEL_120;
        }
        if ( v48[5] > v10 )
        {
          if ( !*(_QWORD *)(v48[34] + 16LL) || v10 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v49 & 0x200) != 0 )
            {
              v51 = v50 == v10;
LABEL_120:
              if ( !v51 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1971410LL);
            }
            *(_QWORD *)(*a4 + 448) = v10;
          }
          else
          {
            v52 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v52 < v50 )
            {
              if ( (v49 & 0x200) != 0 && v50 != v52 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1971410LL);
              *(_QWORD *)(*a4 + 448) = v52;
            }
          }
        }
      }
      *(_QWORD *)(*a4 + 40) = v10;
      v53 = *(_FILE_OBJECT **)(*a4 + 264);
      if ( v53 )
        NtfsSetCcFileSizes(v53, (struct _CC_FILE_SIZES *)(*a4 + 24));
      v11 = v67;
    }
    ++v11;
    ++v9;
    v10 += *(unsigned int *)(v6 + 348);
  }
  if ( !*(_QWORD *)(*a4 + 264) )
  {
    LOBYTE(a3) = 1;
    NtfsCreateInternalAttributeStream(a1, *a4, a3, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 264), 1u, 1u);
  }
}
