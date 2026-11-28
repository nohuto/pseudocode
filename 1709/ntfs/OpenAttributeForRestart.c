/*
 * XREFs of OpenAttributeForRestart @ 0x1C015054C
 * Callers:
 *     PinAttributeForRestart @ 0x1C014F438 (PinAttributeForRestart.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     DoAction @ 0x1C014FF74 (DoAction.c)
 *     PinMftRecordForRestart @ 0x1C015C6E0 (PinMftRecordForRestart.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C00155A4 (NtfsAllocateRestartTableIndex.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016284 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00168F0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0026140 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreatePrerestartScb @ 0x1C01368B8 (NtfsCreatePrerestartScb.c)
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
  __int64 v14; // r12
  __int64 v15; // rbx
  unsigned int v16; // ecx
  bool i; // cf
  __int64 v18; // r15
  LONGLONG v19; // r8
  __int64 v20; // rcx
  _QWORD *PoolWithTag; // r13
  __int64 v22; // rcx
  unsigned int RestartTableIndex; // eax
  __int64 v24; // r15
  unsigned __int16 *v25; // rax
  _DWORD *RestartTableFromIndex; // rbx
  _DWORD *v27; // r13
  __int64 *v28; // r12
  _QWORD *v29; // rcx
  __int64 *v30; // r8
  volatile signed __int32 *PrerestartScb; // rax
  unsigned __int16 *v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rax
  unsigned __int16 *v35; // rdx
  char v36; // r8
  char v37; // r15
  unsigned int v38; // edx
  int v39; // ecx
  LONGLONG v40; // rbx
  __int64 v41; // rcx
  _QWORD *v42; // rax
  int v43; // ecx
  __int64 v44; // r15
  _QWORD *v45; // rax
  int v46; // edx
  signed __int64 v47; // rcx
  bool v48; // zf
  signed __int64 v49; // r12
  _QWORD *v50; // rax
  int v51; // edx
  signed __int64 v52; // rcx
  bool v53; // zf
  signed __int64 v54; // r15
  _FILE_OBJECT *v55; // rcx
  unsigned int v56; // [rsp+54h] [rbp-A4h]
  _QWORD *v57; // [rsp+60h] [rbp-98h]
  __int64 v58; // [rsp+68h] [rbp-90h]
  int v59[2]; // [rsp+78h] [rbp-80h] BYREF
  LONGLONG v60; // [rsp+80h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-70h] BYREF
  LONGLONG v62; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG v63[2]; // [rsp+98h] [rbp-60h] BYREF
  LONGLONG v64; // [rsp+A8h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+B0h] [rbp-48h] BYREF
  unsigned int v69; // [rsp+118h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  if ( *a4 )
    goto LABEL_14;
  v9 = 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
  v10 = *(unsigned __int16 **)(*(_QWORD *)(v6 + 4920) + 208LL);
  v11 = v10[3] & 1;
  v12 = *(_WORD *)(v5 + 12);
  if ( v11 )
  {
    if ( v12 && v12 <= v10[1] )
      goto LABEL_6;
LABEL_33:
    v9 = 1;
    goto LABEL_11;
  }
  if ( v12 < 0x18u || v12 >= *v10 * (unsigned int)v10[1] + 24 || ((unsigned __int64)v12 - 24) % *v10 )
    goto LABEL_33;
LABEL_6:
  if ( v11 )
    v13 = (__int64)v10 + (v12 - 1) * *v10 + 24;
  else
    v13 = (__int64)v10 + v12;
  if ( *(_DWORD *)v13 != -1 )
    goto LABEL_33;
  if ( *(_DWORD *)(v6 + 4892) )
    *a4 = *(_QWORD *)(*(_QWORD *)(v13 + 32) + 24LL);
  else
    v8 = *(_DWORD *)(v13 + 4);
LABEL_11:
  ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4920));
  if ( v9 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
    v57 = PoolWithTag;
    memset(PoolWithTag, 0, 0x30uLL);
    *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(a3 + 12);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 896), 1u);
    v22 = v6 + 896;
    if ( *(_DWORD *)(v6 + 4892) )
    {
      LODWORD(v24) = *(unsigned __int16 *)(a3 + 12);
      v56 = v24;
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v22, v24);
    }
    else
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex(v22);
      v24 = RestartTableIndex;
      v56 = RestartTableIndex;
      v25 = *(unsigned __int16 **)(v6 + 1104);
      if ( (v25[3] & 1) != 0 )
        RestartTableFromIndex = (_DWORD *)((char *)v25 + ((_DWORD)v24 - 1) * (unsigned int)*v25 + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v25 + v24);
    }
    if ( *(_WORD *)(a3 + 22) )
      RestartTableFromIndex[2] = 160;
    else
      RestartTableFromIndex[2] = 128;
    RestartTableFromIndex[1] = *(unsigned __int16 *)(a3 + 22) << 9;
    *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 168LL) + 8LL);
    if ( *(_DWORD *)(v6 + 4892) )
    {
      v28 = (__int64 *)(RestartTableFromIndex + 4);
    }
    else
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4920), 1u);
      v27 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(v6 + 4920), *(unsigned __int16 *)(a3 + 12));
      v63[1] = (LONGLONG)v27;
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4920));
      v27[10] = RestartTableFromIndex[1];
      v27[7] = RestartTableFromIndex[2];
      v28 = (__int64 *)(RestartTableFromIndex + 4);
      *((_QWORD *)v27 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
      *((_QWORD *)v27 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
      v27[1] = v24;
      PoolWithTag = v57;
    }
    *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
    v29 = *(_QWORD **)(v6 + 4936);
    if ( *v29 != v6 + 4928 )
      __fastfail(3u);
    *PoolWithTag = v6 + 4928;
    PoolWithTag[1] = v29;
    *v29 = PoolWithTag;
    *(_QWORD *)(v6 + 4936) = PoolWithTag;
    *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
    *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
    ExReleaseResourceLite((PERESOURCE)(v6 + 896));
    v30 = v28;
    v7 = a1;
    PrerestartScb = (volatile signed __int32 *)NtfsCreatePrerestartScb(
                                                 a1,
                                                 v6,
                                                 v30,
                                                 RestartTableFromIndex[2],
                                                 0LL,
                                                 RestartTableFromIndex[1],
                                                 1);
    *a4 = (__int64)PrerestartScb;
    _InterlockedOr(PrerestartScb + 46, 0x20u);
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 896), 1u);
    v32 = *(unsigned __int16 **)(v6 + 1104);
    if ( (v32[3] & 1) != 0 )
      v33 = (__int64)v32 + (v56 - 1) * *v32 + 24;
    else
      v33 = (__int64)v32 + v56;
    *(_QWORD *)(*(_QWORD *)(v33 + 32) + 24LL) = *a4;
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 8LL) = *(_DWORD *)(*(_QWORD *)(v33 + 32) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*a4 + 272) + 4LL) = v56;
    ExReleaseResourceLite((PERESOURCE)(v6 + 896));
    v5 = a3;
  }
  else if ( *(_DWORD *)(v6 + 4892) )
  {
    v7 = a1;
  }
  else
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 896), 1u);
    v35 = *(unsigned __int16 **)(v6 + 1104);
    if ( (v35[3] & 1) != 0 )
      v34 = (v8 - 1) * *v35 + 24LL;
    else
      v34 = v8;
    *a4 = *(_QWORD *)(*(_QWORD *)((char *)v35 + v34 + 32) + 24LL);
    ExReleaseResourceLite((PERESOURCE)(v6 + 896));
    v7 = a1;
  }
LABEL_14:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    if ( *(_WORD *)(v5 + 14) )
    {
      v36 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              *a4 + 384,
              *(_QWORD *)(v5 + 24),
              (LONGLONG *)v59,
              &v60,
              0LL,
              v63,
              0LL,
              0LL);
      if ( !v36 || *(_QWORD *)v59 == -1LL || (unsigned int)v60 < *(unsigned __int16 *)(v5 + 14) )
      {
        v37 = 0;
        v38 = *(_DWORD *)(v6 + 396);
        v39 = *(_DWORD *)(v5 + 24) & (v38 - 1);
        v40 = *(_QWORD *)(v5 + 24) & -v38;
        if ( v36 )
        {
          if ( *(_QWORD *)v59 == -1LL && v39 + (int)v60 >= v38 && (unsigned int)(v39 + v60) <= LODWORD(v63[0]) )
          {
LABEL_68:
            FileOffset.QuadPart = v40 << *(_BYTE *)(v6 + 480);
            if ( v37 )
            {
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL), &FileOffset, 0x1000u, &IoStatus);
              NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
              if ( !NtfsPurgeCacheSection(v41, *a4, &FileOffset, 0x1000u, 0) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v7, 3221225701LL, 1971361LL);
                NtfsRaiseStatusInternal(v7, -1073741595, 0, 0, 1971361LL);
              }
            }
            goto LABEL_15;
          }
        }
        else if ( !v39 || !NtfsLookupLastNtfsMcbEntry(*a4 + 384, &v62, &v64) || v62 < v40 )
        {
          goto LABEL_68;
        }
        v37 = 1;
        goto LABEL_68;
      }
    }
  }
LABEL_15:
  v14 = *(_QWORD *)(v5 + 24);
  v15 = (v14 + 1) << *(_BYTE *)(v6 + 480);
  v16 = 0;
  for ( i = *(_WORD *)(v5 + 14) != 0; ; i = v16 < *(unsigned __int16 *)(v5 + 14) )
  {
    v69 = v16;
    v58 = v14;
    if ( !i )
      break;
    v18 = v16;
    v19 = *(_QWORD *)(v5 + 8LL * v16 + 32);
    if ( v19 )
    {
      v20 = *a4;
      if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 168) + 8LL) > 1u
         || v15 >= (unsigned int)(4 * *(_DWORD *)(v6 + 352))
         || *(_DWORD *)(v20 + 240) != 128)
        && !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v20 + 384), v14, v19, 1uLL, 0, 1) )
      {
        do
          NtfsRemoveNtfsMcbEntry((_QWORD *)(*a4 + 384), v14, 1uLL);
        while ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                    (_QWORD *)(*a4 + 384),
                                    v14,
                                    *(_QWORD *)(v5 + 8 * v18 + 32),
                                    1uLL,
                                    0,
                                    1) );
        v6 = a2;
      }
      v16 = v69;
    }
    if ( v15 > *(_QWORD *)(*a4 + 24) )
    {
      *(_QWORD *)(*a4 + 24) = v15;
      v42 = (_QWORD *)*a4;
      v43 = *(_DWORD *)(*a4 + 184);
      if ( (v43 & 0x20000) != 0 && v42[4] < v15 )
      {
        v44 = v42[56];
        if ( v15 < v44 )
          v44 = v15;
        if ( v44 > v42[5] )
        {
          if ( (v43 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1971409LL);
          v45 = (_QWORD *)*a4;
          v46 = *(_DWORD *)(*a4 + 184);
          if ( (v46 & 0x20000) != 0 )
          {
            v47 = v45[56];
            if ( v47 < v44 )
            {
              v48 = (*(_DWORD *)(*a4 + 184) & 0x200) == 0;
              goto LABEL_99;
            }
            if ( v45[5] > v44 )
            {
              if ( !*(_QWORD *)(v45[34] + 16LL) || v44 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v46 & 0x200) != 0 )
                {
                  v48 = v47 == v44;
LABEL_99:
                  if ( !v48 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971409LL);
                }
                *(_QWORD *)(*a4 + 448) = v44;
              }
              else
              {
                v49 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v49 < v47 )
                {
                  if ( (v46 & 0x200) != 0 && v47 != v49 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971409LL);
                  *(_QWORD *)(*a4 + 448) = v49;
                }
                v14 = v58;
              }
            }
          }
          *(_QWORD *)(*a4 + 40) = v44;
        }
      }
      *(_QWORD *)(*a4 + 32) = v15;
      if ( (*(_DWORD *)(*a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1971410LL);
      v50 = (_QWORD *)*a4;
      v51 = *(_DWORD *)(*a4 + 184);
      if ( (v51 & 0x20000) != 0 )
      {
        v52 = v50[56];
        if ( v52 < v15 )
        {
          v53 = (*(_DWORD *)(*a4 + 184) & 0x200) == 0;
          goto LABEL_122;
        }
        if ( v50[5] > v15 )
        {
          if ( !*(_QWORD *)(v50[34] + 16LL) || v15 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v51 & 0x200) != 0 )
            {
              v53 = v52 == v15;
LABEL_122:
              if ( !v53 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971410LL);
            }
            *(_QWORD *)(*a4 + 448) = v15;
          }
          else
          {
            v54 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v52 )
            {
              if ( (v51 & 0x200) != 0 && v52 != v54 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1971410LL);
              *(_QWORD *)(*a4 + 448) = v54;
            }
          }
        }
      }
      *(_QWORD *)(*a4 + 40) = v15;
      v55 = *(_FILE_OBJECT **)(*a4 + 264);
      if ( v55 )
        NtfsSetCcFileSizes(v55, *a4, (struct _CC_FILE_SIZES *)(*a4 + 24));
      v16 = v69;
    }
    ++v16;
    ++v14;
    v15 += *(unsigned int *)(v6 + 348);
  }
  if ( !*(_QWORD *)(*a4 + 264) )
  {
    NtfsCreateInternalAttributeStream(a1, *a4, 1, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 264), 1u, 1u);
  }
}
