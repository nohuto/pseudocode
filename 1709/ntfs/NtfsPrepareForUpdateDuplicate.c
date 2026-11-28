/*
 * XREFs of NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000E25C (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C00E9CF4 (NtfsUpdateAllInformation.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsPrepareForUpdateDuplicate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6)
{
  char v10; // r12
  __int64 v11; // r10
  __int64 v12; // rax
  __int64 v13; // r15
  const void **v14; // r14
  __int64 *v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int16 v21; // cx
  int v22; // eax
  __int64 v23; // rcx
  struct _ERESOURCE *v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // r9
  _QWORD *i; // rcx
  _QWORD *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r8
  _DWORD *v31; // r12
  int v32; // r9d
  __int64 v33; // r15
  __int64 v34; // r8
  PSLIST_ENTRY Scb; // rax
  __int64 v36; // rcx
  const void **PoolWithTag; // rax
  const void **v38; // rdi
  __int16 v39; // ax
  char *v40; // rax
  char *v41; // rdi
  __int64 v42; // rax
  __int64 v43; // [rsp+58h] [rbp-B0h]
  _WORD v44[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+68h] [rbp-A0h]
  _QWORD v46[19]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+118h] [rbp+10h] BYREF
  __int64 v48; // [rsp+120h] [rbp+18h]
  __int64 *v49; // [rsp+128h] [rbp+20h]

  v49 = a4;
  v10 = 0;
  v11 = 0LL;
  if ( !*a3 )
  {
    v26 = (_QWORD *)(a2 + 40);
    for ( i = *(_QWORD **)(a2 + 40); i != v26; i = (_QWORD *)*i )
    {
      v28 = i - 7;
      if ( (*((_DWORD *)i - 13) & 2) == 0 )
      {
        v29 = *a4;
        if ( !*a4
          || v29 == v28[3]
          || (v30 = *(_QWORD *)(a2 + 88), v28 == *(_QWORD **)(v30 + 232)) && v29 == *(_QWORD *)(v30 + 32) )
        {
          *a3 = (__int64)v28;
          break;
        }
      }
    }
  }
  v12 = *a3;
  if ( *a3 && !*a4 )
  {
    v19 = *(_QWORD *)(a2 + 88);
    if ( v12 == *(_QWORD *)(v19 + 232) )
      v20 = *(_QWORD *)(v19 + 32);
    else
      v20 = *(_QWORD *)(v12 + 24);
    *a4 = v20;
  }
  if ( *(_QWORD *)(a2 + 200) && !*a4 )
  {
    v48 = *(_QWORD *)(a2 + 88);
    memset(v46, 0, 0x58uLL);
    v31 = (_DWORD *)(a2 + 8);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v46) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206837, v32, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x178000327F5LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206837LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206837LL);
    }
    v33 = v46[0] + *(unsigned __int16 *)(v46[0] + 20LL);
    if ( *v31 == 5 || (v34 = *(_QWORD *)(a2 + 288), *(_DWORD *)(v34 + 88) == *v31) )
      v34 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6304LL);
    v43 = NtfsCreateFcb(a1, v48, (volatile signed __int32 *)v34, *(_QWORD *)v33, 66, &v47);
    v10 = 1;
    Scb = NtfsCreateScb(a1, v43, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = (__int64)Scb;
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
      NtfsSnapshotScb(a1, (__int64)Scb);
    v45 = v33 + 66;
    v44[0] = 2 * *(unsigned __int8 *)(v33 + 64);
    v44[1] = v44[0];
    *a3 = NtfsCreateLcb(a1, *a4, a2, (unsigned int)v44, *(_BYTE *)(v33 + 65), 0LL);
    NtfsCleanupAttributeContext(v36, v46);
    v11 = v43;
  }
  v13 = *a4;
  if ( !*a4 )
    return 1;
  if ( !a6
    || (*(_DWORD *)(a2 + 4) & 0x20000) == 0
    && (v23 = *(_QWORD *)(v13 + 168), (*(_DWORD *)(v23 + 4) & 0x20000) == 0)
    && *(int *)(v23 + 160) >= 0 )
  {
    if ( !v10 )
    {
      if ( a5 )
      {
        v14 = (const void **)(a1 + 32);
        v15 = *(__int64 **)(a1 + 32);
        if ( !v15 )
        {
          v15 = (__int64 *)(a1 + 32);
          *(_WORD *)(a1 + 26) = 1;
          goto LABEL_11;
        }
        v21 = *(_WORD *)(a1 + 26);
        if ( v21 == 1 )
        {
          PoolWithTag = (const void **)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x3066744Eu);
          v38 = PoolWithTag;
          if ( !PoolWithTag )
            goto LABEL_68;
          memset(PoolWithTag, 0, 0x20uLL);
          *v38 = *v14;
          *v14 = v38;
          v39 = 4;
          v15 = (__int64 *)(v38 + 1);
        }
        else
        {
          v22 = v21;
          do
          {
            if ( !*v15 )
              break;
            ++v15;
            --v22;
          }
          while ( v22 );
          if ( v22 )
          {
LABEL_11:
            if ( v15 )
            {
              v16 = *(_QWORD *)(v13 + 168);
              v17 = v16;
              if ( *(_WORD *)v16 != 1794 )
                v17 = *(_QWORD *)(v16 + 168);
              ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 64LL), 1u);
              if ( !*(_DWORD *)(*(_QWORD *)(v13 + 272) + 4LL) )
              {
                if ( *(_WORD *)v16 == 1794 )
                  v24 = (struct _ERESOURCE *)(*(_QWORD *)(v16 + 96) + 64LL);
                else
                  v24 = *(struct _ERESOURCE **)(v16 + 8);
                ExReleaseResourceLite(v24);
                NtfsAcquireResourceExclusive(v25, v16, 1u);
              }
              *v15 = v16;
              return 1;
            }
LABEL_68:
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1903171LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1903171LL);
          }
          v40 = (char *)ExAllocatePoolWithTag(PagedPool, 16LL * v21, 0x3066744Eu);
          v41 = v40;
          if ( !v40 )
            goto LABEL_68;
          memset(v40, 0, 16LL * *(unsigned __int16 *)(a1 + 26));
          memmove(v41, *v14, 8LL * *(unsigned __int16 *)(a1 + 26));
          if ( *(_BYTE *)(a1 + 24) != 18 )
            ExFreePoolWithTag((PVOID)*v14, 0);
          *v14 = v41;
          v42 = *(unsigned __int16 *)(a1 + 26);
          v15 = (__int64 *)&v41[8 * v42];
          v39 = 2 * v42;
        }
        *(_WORD *)(a1 + 26) = v39;
        goto LABEL_11;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *a4, 0);
    }
    return 1;
  }
  if ( v10 )
    NtfsReleaseFcb(a1, v11);
  return 0;
}
