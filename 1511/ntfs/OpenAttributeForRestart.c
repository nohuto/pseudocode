/*
 * XREFs of OpenAttributeForRestart @ 0x1C0091068
 * Callers:
 *     PinAttributeForRestart @ 0x1C00905FC (PinAttributeForRestart.c)
 *     NtfsAbortTransaction @ 0x1C009069C (NtfsAbortTransaction.c)
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     PinMftRecordForRestart @ 0x1C0091244 (PinMftRecordForRestart.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C000AA54 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C000BEDC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000FEA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B1A0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E66C (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0024148 (NtfsAllocateRestartTableFromIndex.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreatePrerestartScb @ 0x1C010E058 (NtfsCreatePrerestartScb.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, LONGLONG a3, __int64 *a4)
{
  LONGLONG v5; // r15
  __int64 v6; // rdi
  unsigned int v7; // esi
  char v8; // r13
  unsigned __int16 *v9; // r9
  unsigned __int16 v10; // r8
  __int16 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // r13
  __int64 v14; // rsi
  unsigned int v15; // r12d
  bool i; // cf
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int RestartTableIndex; // eax
  __int64 v20; // r13
  unsigned __int16 *v21; // rax
  _DWORD *RestartTableFromIndex; // rsi
  _DWORD *v23; // rcx
  _QWORD *v24; // rdx
  struct _ERESOURCE *v25; // r12
  __int64 PrerestartScb; // rax
  unsigned __int16 *v27; // rdx
  __int64 v28; // r8
  unsigned __int16 *v29; // rdx
  __int64 v30; // rax
  char v31; // r12
  unsigned int v32; // edx
  int v33; // ecx
  LONGLONG v34; // rsi
  __int64 v35; // rcx
  _FILE_OBJECT *v36; // rcx
  unsigned int v37; // [rsp+54h] [rbp-94h]
  _QWORD *PoolWithTag; // [rsp+60h] [rbp-88h]
  LONGLONG v39; // [rsp+68h] [rbp-80h] BYREF
  int v40[2]; // [rsp+70h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-70h] BYREF
  LONGLONG v42; // [rsp+80h] [rbp-68h] BYREF
  LONGLONG v43; // [rsp+88h] [rbp-60h] BYREF
  _DWORD *v44; // [rsp+90h] [rbp-58h]
  LONGLONG v45; // [rsp+98h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+A0h] [rbp-48h] BYREF

  v5 = a3;
  v6 = a2;
  v7 = 0;
  if ( !*a4 )
  {
    v8 = 0;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4864), 1u);
    v9 = *(unsigned __int16 **)(*(_QWORD *)(v6 + 4864) + 208LL);
    v10 = *(_WORD *)(v5 + 12);
    v11 = v9[3] & 1;
    if ( v11 )
    {
      if ( !v10 || v10 > v9[1] )
        goto LABEL_30;
    }
    else if ( v10 < 0x18u || v10 >= *v9 * (unsigned int)v9[1] + 24 || ((unsigned __int64)v10 - 24) % *v9 )
    {
      goto LABEL_30;
    }
    if ( v11 )
      v12 = (__int64)v9 + (v10 - 1) * *v9 + 24;
    else
      v12 = (__int64)v9 + v10;
    if ( *(_DWORD *)v12 == -1 )
    {
      if ( *(_DWORD *)(v6 + 4836) )
        *a4 = *(_QWORD *)(*(_QWORD *)(v12 + 32) + 24LL);
      else
        v7 = *(_DWORD *)(v12 + 4);
LABEL_11:
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4864));
      if ( v8 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
        memset(PoolWithTag, 0, 0x30uLL);
        *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(v5 + 12);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 840), 1u);
        v18 = v6 + 840;
        if ( *(_DWORD *)(v6 + 4836) )
        {
          LODWORD(v20) = *(unsigned __int16 *)(v5 + 12);
          v37 = v20;
          RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v18, v20);
        }
        else
        {
          RestartTableIndex = NtfsAllocateRestartTableIndex(v18);
          v20 = RestartTableIndex;
          v37 = RestartTableIndex;
          v21 = *(unsigned __int16 **)(v6 + 1048);
          if ( (v21[3] & 1) != 0 )
            RestartTableFromIndex = (_DWORD *)((char *)v21 + ((_DWORD)v20 - 1) * (unsigned int)*v21 + 24);
          else
            RestartTableFromIndex = (_DWORD *)((char *)v21 + v20);
        }
        if ( *(_WORD *)(v5 + 22) )
          RestartTableFromIndex[2] = 160;
        else
          RestartTableFromIndex[2] = 128;
        RestartTableFromIndex[1] = *(unsigned __int16 *)(v5 + 22) << 9;
        *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 168LL) + 8LL);
        if ( !*(_DWORD *)(v6 + 4836) )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4864), 1u);
          v44 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(v6 + 4864), *(unsigned __int16 *)(v5 + 12));
          ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4864));
          v23 = v44;
          v44[10] = RestartTableFromIndex[1];
          v23[7] = RestartTableFromIndex[2];
          *((_QWORD *)v23 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
          *((_QWORD *)v23 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
          v23[1] = v20;
        }
        *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
        v24 = *(_QWORD **)(v6 + 4880);
        *PoolWithTag = v6 + 4872;
        PoolWithTag[1] = v24;
        if ( *v24 != v6 + 4872 )
          __fastfail(3u);
        *v24 = PoolWithTag;
        *(_QWORD *)(v6 + 4880) = PoolWithTag;
        *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
        *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
        *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
        *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
        v25 = (struct _ERESOURCE *)(v6 + 840);
        ExReleaseResourceLite((PERESOURCE)(v6 + 840));
        PrerestartScb = NtfsCreatePrerestartScb(
                          a1,
                          v6,
                          (int)RestartTableFromIndex + 16,
                          RestartTableFromIndex[2],
                          0LL,
                          RestartTableFromIndex[1],
                          1);
        *a4 = PrerestartScb;
        _InterlockedOr((volatile signed __int32 *)(PrerestartScb + 184), 0x20u);
        ExAcquireResourceSharedLite((PERESOURCE)(v6 + 840), 1u);
        v27 = *(unsigned __int16 **)(v6 + 1048);
        if ( (v27[3] & 1) != 0 )
          v28 = (__int64)v27 + (v37 - 1) * *v27 + 24;
        else
          v28 = (__int64)v27 + v37;
        *(_QWORD *)(*(_QWORD *)(v28 + 32) + 24LL) = *a4;
        *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 8LL) = *(_DWORD *)(*(_QWORD *)(v28 + 32) + 16LL);
        *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 4LL) = v37;
      }
      else
      {
        if ( *(_DWORD *)(v6 + 4836) )
          goto LABEL_13;
        v25 = (struct _ERESOURCE *)(v6 + 840);
        ExAcquireResourceSharedLite((PERESOURCE)(v6 + 840), 1u);
        v29 = *(unsigned __int16 **)(v6 + 1048);
        if ( (v29[3] & 1) != 0 )
          v30 = (v7 - 1) * *v29 + 24LL;
        else
          v30 = v7;
        *a4 = *(_QWORD *)(*(_QWORD *)((char *)v29 + v30 + 32) + 24LL);
      }
      ExReleaseResourceLite(v25);
      goto LABEL_13;
    }
LABEL_30:
    v8 = 1;
    goto LABEL_11;
  }
LABEL_13:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) == 0 )
    goto LABEL_14;
  if ( !*(_WORD *)(v5 + 14) )
    goto LABEL_14;
  LOBYTE(a3) = NtfsLookupNtfsMcbEntryWithSyncFlag(
                 *a4 + 384,
                 *(_QWORD *)(v5 + 24),
                 (LONGLONG *)v40,
                 &v39,
                 0LL,
                 &v43,
                 0LL,
                 0LL);
  if ( (_BYTE)a3 )
  {
    if ( *(_QWORD *)v40 != -1LL && (unsigned int)v39 >= *(unsigned __int16 *)(v5 + 14) )
      goto LABEL_14;
  }
  v31 = 0;
  v32 = *(_DWORD *)(v6 + 388);
  v33 = *(_DWORD *)(v5 + 24) & (v32 - 1);
  v34 = *(_QWORD *)(v5 + 24) & -v32;
  if ( !(_BYTE)a3 )
  {
    if ( !v33 || !NtfsLookupLastNtfsMcbEntry(*a4 + 384, &v42, &v45) || v42 < v34 )
      goto LABEL_65;
LABEL_64:
    v31 = 1;
    goto LABEL_65;
  }
  if ( *(_QWORD *)v40 != -1LL )
    goto LABEL_64;
  a3 = (unsigned int)(v33 + v39);
  if ( (unsigned int)a3 < v32 || (unsigned int)a3 > (unsigned int)v43 )
    goto LABEL_64;
LABEL_65:
  FileOffset.QuadPart = v34 << *(_BYTE *)(v6 + 472);
  if ( v31 )
  {
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL), &FileOffset, 0x1000u, &IoStatus);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    if ( !NtfsPurgeCacheSection(v35, *a4, &FileOffset, 0x1000u, 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741595, 1971437);
      NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1971437LL);
    }
  }
LABEL_14:
  v13 = *(_QWORD *)(v5 + 24);
  v14 = (v13 + 1) << *(_BYTE *)(v6 + 472);
  v15 = 0;
  for ( i = *(_WORD *)(v5 + 14) != 0; i; i = v15 < *(unsigned __int16 *)(v5 + 14) )
  {
    a3 = *(_QWORD *)(v5 + 8LL * v15 + 32);
    if ( a3 )
    {
      v17 = *a4;
      if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 168) + 8LL) > 1u
         || v14 >= (unsigned int)(4 * *(_DWORD *)(v6 + 344))
         || *(_DWORD *)(v17 + 240) != 128)
        && !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v17 + 384), v13, a3, 1uLL, 0, 1) )
      {
        do
          NtfsRemoveNtfsMcbEntry((_QWORD *)(*a4 + 384), v13, 1uLL);
        while ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                    (_QWORD *)(*a4 + 384),
                                    v13,
                                    *(_QWORD *)(v5 + 8LL * v15 + 32),
                                    1uLL,
                                    0,
                                    1) );
        v6 = a2;
      }
    }
    if ( v14 > *(_QWORD *)(*a4 + 24) )
    {
      *(_QWORD *)(*a4 + 24) = v14;
      *(_QWORD *)(*a4 + 32) = v14;
      if ( (*(_DWORD *)(*a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 1971486);
      *(_QWORD *)(*a4 + 40) = v14;
      v36 = *(_FILE_OBJECT **)(*a4 + 264);
      if ( v36 )
        CcSetFileSizesEx(v36, (PCC_FILE_SIZES)(*a4 + 24));
    }
    ++v15;
    ++v13;
    v14 += *(unsigned int *)(v6 + 340);
  }
  if ( !*(_QWORD *)(*a4 + 264) )
  {
    LOBYTE(a3) = 1;
    NtfsCreateInternalAttributeStream(a1, *a4, a3, 0LL, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 264), 1u, 1u);
  }
}
