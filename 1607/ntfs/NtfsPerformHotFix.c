/*
 * XREFs of NtfsPerformHotFix @ 0x1C018BE60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     WPP_SF_LL @ 0x1C0039080 (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C003DE18 (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAddBadCluster @ 0x1C017AB7C (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C018D650 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01B1384 (NtfsReleaseAllFiles.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned __int64 v1; // rbp
  struct _MDL *Mdl; // r12
  __int64 v4; // rbx
  _OWORD *v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  ULONG_PTR v9; // rax
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // cl
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // rax
  signed __int32 v20; // r13d
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r9
  unsigned int i; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  struct _ERESOURCE *v27; // rcx
  PSLIST_ENTRY Scb; // r13
  signed __int64 v29; // r9
  __int64 v30; // r15
  LONGLONG v31; // r15
  int j; // eax
  LONGLONG v33; // r13
  __int64 v34; // r8
  __int64 v35; // r13
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rcx
  __int64 v41; // r9
  __int64 v42; // rcx
  void *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r13
  __int64 v46; // r14
  _IRP *v47; // r14
  void *v48; // r15
  void *v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  struct _ERESOURCE *v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  struct _ERESOURCE *v55; // rcx
  signed __int32 v56; // ebx
  PIRP Irp; // [rsp+1F0h] [rbp+1F0h]
  PIRP Irpa; // [rsp+1F0h] [rbp+1F0h]
  PIRP Irpb; // [rsp+1F0h] [rbp+1F0h]
  PIRP Irpc; // [rsp+1F0h] [rbp+1F0h]
  size_t v61; // [rsp+210h] [rbp+210h]
  _BYTE v62[464]; // [rsp+280h] [rbp+280h] BYREF

  v1 = (unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = a1;
  memset((void *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 296), 0, 0x28uLL);
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  *(_BYTE *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
  *(_BYTE *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
  *(_BYTE *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
  *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 0;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = 0LL;
  Mdl = 0LL;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
  *(_BYTE *)((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) = 0;
  v4 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v4;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v4;
  KeEnterCriticalRegion();
  v5 = *(_OWORD **)(a1 + 80);
  if ( v5 )
  {
    *(_OWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B8) = *v5;
    v6 = v1 + 440;
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0) = v6;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = IoSetActivityIdThread(v6);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Irp) = 4;
    Template_pq(
      v7,
      &WORKITEM_START,
      *(const GUID **)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0),
      v8,
      (__int64)Irp);
  }
  *(_QWORD *)(a1 + 136) = a1 + 128;
  *(_QWORD *)(a1 + 128) = a1 + 128;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  v9 = NtfsInitializeTopLevelIrp(v1 + 296, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v9);
  v10 = *(_QWORD *)(v4 + 24);
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = v11;
    v12 = *(_QWORD *)(v10 + 168);
  }
  else
  {
    v12 = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
    v11 = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0);
  }
  v13 = *(_QWORD *)(v11 + 88);
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v13;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v13;
  v14 = *(_QWORD *)(a1 + 480);
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v14;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v14;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = v14;
  v15 = *(_BYTE *)(v11 + 480);
  v16 = v14 >> v15;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v16;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v16;
  v17 = *(__int64 *)(a1 + 488) >> v15;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v17;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = v17;
  LODWORD(v16) = (unsigned int)(*(_DWORD *)(v11 + 472) + *(_DWORD *)(a1 + 496)) >> *(_DWORD *)(v11 + 480);
  *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v16;
  *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C) = v16;
  *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9C) = v16;
  v18 = *(_QWORD *)(a1 + 536);
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v18;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = v18;
  *(_QWORD *)(a1 + 536) = 0LL;
  LODWORD(v18) = *(_DWORD *)(a1 + 544);
  *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v18;
  *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v18;
  *(_DWORD *)(a1 + 544) = 0;
  v19 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v19;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = v19;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v19 )
  {
    v20 = *(_DWORD *)(v19 + 48);
    *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v20;
  }
  else
  {
    v20 = 0;
  }
  memset((void *)(v1 + 336), 0, 0x58uLL);
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                   + 0x30);
  *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v10;
  NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v11, 1);
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v10 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(v21, v12, 1u);
      for ( i = 0; i < 2; ++i )
      {
        v25 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v25 || v25 == v12 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v12;
          break;
        }
      }
    }
    NtfsAcquireAllFiles(a1, v11, 7LL);
    if ( v10 == *(_QWORD *)(v11 + 72) || v10 == *(_QWORD *)(v11 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v10 + 168), v10, 8);
      if ( *(_WORD *)v12 == 1794 )
        v27 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 96) + 64LL);
      else
        v27 = *(struct _ERESOURCE **)(v12 + 8);
      ExReleaseResourceLite(v27);
    }
    if ( (*(_DWORD *)(v10 + 496) & 0x42) != 0 )
    {
      v47 = *(_IRP **)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      v48 = *(void **)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
    }
    else
    {
      if ( (*(_DWORD *)(v12 + 4) & 4) != 0 && (*(_DWORD *)(v10 + 184) & 0x10) != 0 )
      {
        *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = 786444;
        *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = L"Mirror";
        Scb = NtfsCreateScb(a1, *(_QWORD *)(v10 + 168), 128, (const void **)(v1 + 280), 0, 0LL, (char *)(v1 + 24));
        *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = Scb;
        *((_WORD *)&Scb[15].Next + 4) = 0;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v29);
        NtfsSnapshotScb(a1, (__int64)Scb);
        v30 = 0LL;
        for ( *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = 0LL;
              ;
              *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = v30 )
        {
          LOBYTE(v26) = *(_BYTE *)(v11 + 480);
          if ( v30 >= (__int64)(*(unsigned int *)(v11 + 472) + *(_QWORD *)(v10 + 24)) >> v26
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v10 + 384,
                  v30,
                  (LONGLONG *)(v1 + 240),
                  (LONGLONG *)(v1 + 128),
                  0LL,
                  0LL,
                  0LL,
                  0LL) )
          {
            break;
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   &Scb[24].Next,
                                   v30,
                                   *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0),
                                   *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
                                   0,
                                   1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 803542LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 803542LL);
          }
          v30 += *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
        }
        *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = v10;
        v10 = (__int64)Scb;
        *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = Scb;
      }
      v31 = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88);
      for ( j = *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
            j;
            *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C) = j )
      {
        v33 = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        if ( !NtfsLookupAllocation(
                a1,
                *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
                v33,
                (LONGLONG *)(v1 + 192),
                (LONGLONG *)(v1 + 128))
          && NtfsLookupAllocation(a1, v10, v31, (LONGLONG *)(v1 + 192), (LONGLONG *)(v1 + 128))
          && *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) == v33 )
        {
          *(_DWORD *)(*(_QWORD *)(v10 + 168) + 16LL) |= 1u;
          v35 = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
          if ( !v35 )
          {
            *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 100;
            NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)&unk_1C00540B0, 0LL);
            *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
            NtfsPinStream(
              a1,
              v10,
              *(LARGE_INTEGER *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
              *(_DWORD *)(v11 + 348),
              (PVOID *)(v1 + 16),
              (PVOID *)(v1 + 72));
            Mdl = IoAllocateMdl(
                    *(PVOID *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48),
                    *(_DWORD *)(v11 + 348),
                    0,
                    0,
                    0LL);
            *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = Mdl;
            MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
            *(_BYTE *)v1 = 1;
            *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 99;
            v31 = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88);
            v35 = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpb) = *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xAC);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v34, v31, Irpb);
          }
          NtfsSnapshotScb(a1, v10);
          v36 = *(_QWORD *)(v10 + 480);
          if ( v31 < *(_QWORD *)(v36 + 64) )
            *(_QWORD *)(v36 + 64) = v31;
          v37 = *(_QWORD *)(v10 + 480);
          if ( v31 > *(_QWORD *)(v37 + 72) )
            *(_QWORD *)(v37 + 72) = v31;
          NtfsDeallocateClusters(a1, v11, v10, (void *)v31, v31, (_QWORD *)(v10 + 456));
          LODWORD(v61) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) + 168LL),
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) + 168LL)
                           + 8LL),
                  *(_DWORD *)(*(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) + 240LL),
                  (const UNICODE_STRING *)(*(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) + 248LL),
                  0LL,
                  0,
                  0LL,
                  v61,
                  v1 + 336) )
          {
            v40 = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
            if ( (*(_DWORD *)(v40 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                a1,
                2u,
                803709,
                v39,
                (_DWORD *)(*(_QWORD *)(v40 + 168) + 8LL),
                *(_QWORD *)(v40 + 168));
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C437DLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 803709LL);
              v41 = *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) + 168LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v41 + 8, v41, 803709LL);
            }
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpc) = *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24);
            WPP_SF_LL(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x10u,
              v38,
              *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
              Irpc);
          }
          NtfsAddBadCluster(
            (_QWORD *)a1,
            (_QWORD *)v11,
            *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20));
          *(_BYTE *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
          *(_BYTE *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x19) = 1;
          NtfsAddAttributeAllocation(
            a1,
            *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
            (_QWORD *)(v1 + 336),
            (__int64 *)(v1 + 32),
            &NtfsLarge1,
            0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x11u,
              (__int64)&WPP_63915f5bfab136ad17aa52b3f36be15b_Traceguids);
          }
          NtfsAddAllocation(a1, 0LL, v10, v31, 1LL, 0, 0LL);
          NtfsCleanupAttributeContext(v42, (_QWORD *)(v1 + 336));
          if ( !v35 )
          {
            *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                            + 0x30);
            MmSetAddressRangeModified(
              *(PVOID *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48),
              *(unsigned int *)(v11 + 348));
            MmUnlockPages(Mdl);
            *(_BYTE *)v1 = 0;
            IoFreeMdl(Mdl);
            Mdl = 0LL;
            *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
            CcSetDirtyPinnedData(*(PVOID *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10), 0LL);
            v43 = *(void **)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            if ( v43 )
            {
              CcUnpinData(v43);
              *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
            }
            *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
            if ( (*(_DWORD *)(v10 + 496) & 1) != 0 )
              *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) -= *(_QWORD *)(*(_QWORD *)(v10 + 176)
                                                                                               + 1968LL);
            if ( v10 != *(_QWORD *)(v11 + 64) )
              NtfsFlushUserStream(a1, v10, (LARGE_INTEGER *)(v1 + 160), *(_DWORD *)(v11 + 348), 0);
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v10 == *(_QWORD *)(v11 + 64) )
          {
            v44 = *(_QWORD *)(v11 + 48);
            if ( *(_QWORD *)(v44 + 264) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v44 + 272) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v11 + 352),
                0LL);
          }
          else
          {
            NtfsWriteLog(
              a1,
              v10,
              0LL,
              23,
              0LL,
              0,
              0,
              0LL,
              0,
              v31 << *(_BYTE *)(v11 + 480),
              0,
              0,
              *(_DWORD *)(v11 + 348));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v11 + 224), NtfsLargeMax);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_63915f5bfab136ad17aa52b3f36be15b_Traceguids);
          }
        }
        *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = ++v31;
        *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v31;
        ++*(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        v26 = *(unsigned int *)(v11 + 348) + *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
        *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v26;
        *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = v26;
        j = *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 8) - 1;
        *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = j;
      }
      v45 = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90);
      if ( v45 )
      {
        v46 = *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8);
        NtfsSwapMcbs(v45 + 384, v46 + 384);
        NtfsTeardownStructures(a1, v45, 0LL, 0, 0LL);
        *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v46;
      }
      if ( *(_BYTE *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
        NtfsWriteBadClusterHotFixEvent(
          v11,
          *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70),
          *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68),
          *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110),
          *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108),
          *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9C),
          *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60));
      v47 = *(_IRP **)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      v48 = *(void **)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
    }
    NtfsCleanupAttributeContext(v26, (_QWORD *)(v1 + 336));
    v49 = *(void **)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    if ( v49 )
    {
      CcUnpinData(v49);
      *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    }
    *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
    if ( *(_BYTE *)v1 )
    {
      MmUnlockPages(Mdl);
      *(_BYTE *)v1 = 0;
    }
    if ( Mdl )
    {
      IoFreeMdl(Mdl);
      *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
    }
    if ( *(_BYTE *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
    {
      NtfsReleaseAllFiles(a1, v11, 6LL);
    }
    else
    {
      v50 = *(_QWORD *)(v11 + 72);
      if ( v50 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v50 + 168) + 96LL) + 64LL)) )
      {
        v51 = *(_QWORD *)(v11 + 72);
        if ( *(_WORD *)v51 == 1794 )
          v52 = (struct _ERESOURCE *)(*(_QWORD *)(v51 + 96) + 64LL);
        else
          v52 = *(struct _ERESOURCE **)(v51 + 8);
        ExReleaseResourceLite(v52);
      }
      v53 = *(_QWORD *)(v11 + 48);
      if ( v53 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v53 + 168) + 96LL) + 64LL)) )
      {
        v54 = *(_QWORD *)(v11 + 48);
        if ( *(_WORD *)v54 == 1794 )
          v55 = (struct _ERESOURCE *)(*(_QWORD *)(v54 + 96) + 64LL);
        else
          v55 = *(struct _ERESOURCE **)(v54 + 8);
        ExReleaseResourceLite(v55);
      }
      ExReleaseResourceLite((PERESOURCE)(v11 + 2184));
    }
    ExReleaseResourceLite((PERESOURCE)(v11 + 2184));
    ObfDereferenceObject(*(PVOID *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70));
    if ( v48 )
      ObfDereferenceObject(v48);
    v56 = *(_DWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
    if ( NtfsStatusDebugFlags && v56 )
      NtfsStatusTraceAndDebugInternal(a1, v56, 804048LL);
    NtfsExtendedCompleteRequestInternal(a1, v47, v56, v47 != 0LL, v56 >= 0);
  }
  else
  {
    NtfsCleanupAttributeContext(v21, (_QWORD *)(v1 + 336));
    ExReleaseResourceLite((PERESOURCE)(v11 + 2184));
    if ( *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) )
      ObfDereferenceObject(*(PVOID *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68));
    if ( NtfsStatusDebugFlags && v20 )
      NtfsStatusTraceAndDebugInternal(a1, v20, 803432LL);
    NtfsExtendedCompleteRequestInternal(
      a1,
      *(_IRP **)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
      v20,
      *(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) != 0LL,
      v20 >= 0);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Irpa) = 4;
    Template_pq(
      v22,
      &WORKITEM_COMPLETE,
      *(const GUID **)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0),
      v23,
      (__int64)Irpa);
  }
  IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8));
  KeLeaveCriticalRegion();
}
