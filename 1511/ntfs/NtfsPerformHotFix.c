/*
 * XREFs of NtfsPerformHotFix @ 0x1C003A5E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000FEA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 *     NtfsSnapshotScbInternal @ 0x1C00165E0 (NtfsSnapshotScbInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     WPP_SF_ @ 0x1C0023D28 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     WPP_SF_LL @ 0x1C003B918 (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C003EA1C (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     LfsFlushToLsn @ 0x1C00A2EC0 (LfsFlushToLsn.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01323DC (NtfsReleaseAllFiles.c)
 *     NtfsAddBadCluster @ 0x1C01852DC (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned __int64 v1; // rbp
  struct _MDL *Mdl; // r12
  __int64 v4; // rbx
  _OWORD *v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  ULONG_PTR v8; // rax
  __int64 v9; // r14
  __int64 v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // cl
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r9
  NTSTATUS v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // r9
  unsigned int i; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct _ERESOURCE *v26; // rcx
  __int64 Scb; // r15
  __int64 v28; // r15
  int j; // eax
  LONGLONG v30; // r15
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r8
  int v36; // r9d
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // r15
  __int64 v40; // rcx
  void *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r14
  __int64 v45; // r15
  __int64 v46; // r14
  void *v47; // r13
  void *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  struct _ERESOURCE *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rcx
  struct _ERESOURCE *v54; // rcx
  __int64 v55; // r9
  NTSTATUS v56; // ebx
  PIRP Irp; // [rsp+1D0h] [rbp+1D0h]
  int Irpa; // [rsp+1D0h] [rbp+1D0h]
  size_t v60; // [rsp+1F0h] [rbp+1F0h]
  _BYTE v61[432]; // [rsp+260h] [rbp+260h] BYREF

  v1 = (unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v1 + 64) = a1;
  *(_BYTE *)(v1 + 256) = 0;
  memset((void *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 257), 0, 0x27uLL);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  *(_BYTE *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
  *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = 0LL;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
  Mdl = 0LL;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
  *(_BYTE *)v1 = 0;
  v4 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v4;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = v4;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = a1;
  v5 = *(_OWORD **)(a1 + 80);
  if ( v5 )
  {
    *(_OWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) = *v5;
    v6 = v1 + 408;
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) = v6;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = IoSetActivityIdThread(v6);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq(v7, &WORKITEM_START, *(const GUID **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190), a1, 4);
  *(_QWORD *)(a1 + 136) = a1 + 128;
  *(_QWORD *)(a1 + 128) = a1 + 128;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  v8 = NtfsInitializeTopLevelIrp(v1 + 256, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v8);
  v9 = *(_QWORD *)(v4 + 24);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 176);
    *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v10;
    v11 = *(_QWORD *)(v9 + 168);
  }
  else
  {
    v11 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
    v10 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
  }
  v12 = *(_QWORD *)(v10 + 88);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v12;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = v12;
  v13 = *(_QWORD *)(a1 + 480);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v13;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = v13;
  v14 = *(_BYTE *)(v10 + 472);
  v15 = v13 >> v14;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v15;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v15;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(__int64 *)(a1 + 488) >> v14;
  LODWORD(v15) = (unsigned int)(*(_DWORD *)(v10 + 464) + *(_DWORD *)(a1 + 496)) >> *(_DWORD *)(v10 + 472);
  *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v15;
  *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C) = v15;
  v16 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v16;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v16;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v16 )
    *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = *(_DWORD *)(v16 + 48);
  memset((void *)(v1 + 304), 0, 0x58uLL);
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                   + 0x48);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = v9;
  LOBYTE(v17) = 1;
  NtfsAcquireExclusiveVcb(a1, v10, v17);
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v9 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(v18, v11, 1u);
      for ( i = 0; i < 2; ++i )
      {
        v24 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v24 || v24 == v11 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v11;
          break;
        }
      }
    }
    NtfsAcquireAllFiles(a1, v10, 7LL);
    if ( v9 == *(_QWORD *)(v10 + 72) || v9 == *(_QWORD *)(v10 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v9 + 168), v9, 8);
      if ( *(_WORD *)v11 == 1794 )
        v26 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
      else
        v26 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v26);
    }
    if ( (*(_DWORD *)(v9 + 496) & 0x42) != 0 )
    {
      v46 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
      v47 = *(void **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
    }
    else
    {
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 && (*(_DWORD *)(v9 + 184) & 0x10) != 0 )
      {
        *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = 786444;
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = L"Mirror";
        Scb = NtfsCreateScb(a1, *(_QWORD *)(v9 + 168), 128, (int)v1 + 216, 0, 0LL, v1 + 24);
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = Scb;
        *(_WORD *)(Scb + 248) = 0;
        NtfsUpdateScbFromAttribute(a1, Scb, 0LL);
        NtfsSnapshotScbInternal((_QWORD *)a1, Scb, 0);
        v28 = 0LL;
        for ( *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = 0LL;
              ;
              *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v28 )
        {
          LOBYTE(v25) = *(_BYTE *)(v10 + 472);
          if ( v28 >= (__int64)(*(unsigned int *)(v10 + 464) + *(_QWORD *)(v9 + 24)) >> v25
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v9 + 384,
                  v28,
                  (LONGLONG *)(v1 + 232),
                  (LONGLONG *)(v1 + 112),
                  0LL,
                  0LL,
                  0LL,
                  0LL) )
          {
            break;
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   (_QWORD *)(*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) + 384LL),
                                   v28,
                                   *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8),
                                   *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70),
                                   0,
                                   1) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741670, 803054);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 803054LL);
          }
          v28 += *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
        }
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = v9;
        v9 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v9;
      }
      for ( j = *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
            j;
            *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C) = j )
      {
        v30 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        if ( !NtfsLookupAllocation(
                a1,
                *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
                v30,
                (LONGLONG *)(v1 + 184),
                (LONGLONG *)(v1 + 112))
          && NtfsLookupAllocation(
               a1,
               v9,
               *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
               (LONGLONG *)(v1 + 184),
               (LONGLONG *)(v1 + 112))
          && *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) == v30 )
        {
          *(_DWORD *)(*(_QWORD *)(v9 + 168) + 16LL) |= 1u;
          if ( !*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) )
          {
            *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 100;
            NtfsCreateInternalAttributeStream(a1, v9, 0LL, 0LL, &unk_1C0050500, 0LL);
            *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
            NtfsPinStream(
              a1,
              v9,
              *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48),
              *(unsigned int *)(v10 + 340),
              v1 + 16,
              v1 + 96);
            Mdl = IoAllocateMdl(
                    *(PVOID *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
                    *(_DWORD *)(v10 + 340),
                    0,
                    0,
                    0LL);
            *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = Mdl;
            MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
            *(_BYTE *)v1 = 1;
            --*(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_LL(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15LL,
              v31,
              *(unsigned int *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
              *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x8C));
          }
          NtfsSnapshotScbInternal((_QWORD *)a1, v9, 0);
          v32 = *(_QWORD *)(v9 + 480);
          v33 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          if ( v33 < *(_QWORD *)(v32 + 64) )
            *(_QWORD *)(v32 + 64) = v33;
          v34 = *(_QWORD *)(v9 + 480);
          if ( v33 > *(_QWORD *)(v34 + 72) )
            *(_QWORD *)(v34 + 72) = v33;
          NtfsDeallocateClusters(a1, v10, v9, v33, v33, v9 + 456);
          LODWORD(v60) = 0;
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30)
                                             + 168LL),
                                   (PCUNICODE_STRING)(*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30)
                                                    + 248LL),
                                   0LL,
                                   0,
                                   0LL,
                                   v60,
                                   v1 + 304) )
          {
            v37 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
            if ( (*(_DWORD *)(v37 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 803221, v36, *(_QWORD *)(v37 + 168) + 8LL, *(_QWORD *)(v37 + 168));
              NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9000C4195LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 803221);
              v38 = *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 168LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v38 + 8, v38, 803221LL);
            }
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_LL(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              16LL,
              v35,
              *(unsigned int *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
              *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24));
          }
          NtfsAddBadCluster(a1, v10, *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20));
          NtfsAddAttributeAllocation(
            a1,
            *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
            (void *)(v1 + 304),
            (__int64)&NtfsLarge1,
            0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x11u,
              (__int64)&WPP_2131343d2e689e80af5a803b58867b41_Traceguids);
          }
          v39 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          NtfsAddAllocation(a1, 1LL, 0, 0LL);
          NtfsCleanupAttributeContext(v40, v1 + 304);
          if ( !*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) )
          {
            *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                            + 0x48);
            MmSetAddressRangeModified(
              *(PVOID *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
              *(unsigned int *)(v10 + 340));
            MmUnlockPages(Mdl);
            *(_BYTE *)v1 = 0;
            IoFreeMdl(Mdl);
            Mdl = 0LL;
            *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
            CcSetDirtyPinnedData(*(PVOID *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10), 0LL);
            v41 = *(void **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            if ( v41 )
            {
              CcUnpinData(v41);
              *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
            }
            *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
            if ( (*(_DWORD *)(v9 + 496) & 1) != 0 )
              *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) -= *(_QWORD *)(*(_QWORD *)(v9 + 176)
                                                                                               + 1960LL);
            if ( v9 != *(_QWORD *)(v10 + 64) )
            {
              LOBYTE(Irpa) = 0;
              NtfsFlushUserStream(a1, v9, v1 + 160, *(unsigned int *)(v10 + 340), Irpa);
            }
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v9 == *(_QWORD *)(v10 + 64) )
          {
            v42 = *(_QWORD *)(v10 + 48);
            if ( *(_QWORD *)(v42 + 264) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v42 + 272) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v10 + 344),
                0LL);
          }
          else
          {
            NtfsWriteLog(a1, v9, 0, 23, 0LL, 0, 0, 0LL, 0, v39 << *(_BYTE *)(v10 + 472), 0, 0, *(_DWORD *)(v10 + 340));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v10 + 216), NtfsLargeMax);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_2131343d2e689e80af5a803b58867b41_Traceguids);
          }
        }
        v43 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) + 1LL;
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v43;
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v43;
        ++*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        v25 = *(unsigned int *)(v10 + 340) + *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v25;
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = v25;
        j = *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) - 1;
        *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = j;
      }
      v44 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
      if ( v44 )
      {
        v45 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90);
        NtfsSwapMcbs(v44 + 384, v45 + 384);
        NtfsTeardownStructures(a1, v44, 0, 0, 0LL);
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v45;
      }
      v46 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
      v47 = *(void **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
    }
    NtfsCleanupAttributeContext(v25, v1 + 304);
    v48 = *(void **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    if ( v48 )
    {
      CcUnpinData(v48);
      *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    }
    *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
    if ( *(_BYTE *)v1 )
    {
      MmUnlockPages(Mdl);
      *(_BYTE *)v1 = 0;
    }
    if ( Mdl )
    {
      IoFreeMdl(Mdl);
      *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
    }
    if ( *(_BYTE *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
    {
      NtfsReleaseAllFiles(a1, v10, 6LL);
    }
    else
    {
      v49 = *(_QWORD *)(v10 + 72);
      if ( v49 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v49 + 168) + 96LL) + 64LL)) )
      {
        v50 = *(_QWORD *)(v10 + 72);
        if ( *(_WORD *)v50 == 1794 )
          v51 = (struct _ERESOURCE *)(*(_QWORD *)(v50 + 96) + 64LL);
        else
          v51 = *(struct _ERESOURCE **)(v50 + 8);
        ExReleaseResourceLite(v51);
      }
      v52 = *(_QWORD *)(v10 + 48);
      if ( v52 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v52 + 168) + 96LL) + 64LL)) )
      {
        v53 = *(_QWORD *)(v10 + 48);
        if ( *(_WORD *)v53 == 1794 )
          v54 = (struct _ERESOURCE *)(*(_QWORD *)(v53 + 96) + 64LL);
        else
          v54 = *(struct _ERESOURCE **)(v53 + 8);
        ExReleaseResourceLite(v54);
      }
      ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
    }
    ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
    ObfDereferenceObject(v47);
    v56 = *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    if ( (_BYTE)NtfsStatusDebugFlags && v56 )
      NtfsStatusTraceAndDebugInternal(a1, v56, 803534);
    LOBYTE(v55) = v46 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v46, v56, v55, v56 >= 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    {
      v22 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8);
      goto LABEL_124;
    }
  }
  else
  {
    NtfsCleanupAttributeContext(v18, v1 + 304);
    ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
    v20 = *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    if ( (_BYTE)NtfsStatusDebugFlags && v20 )
      NtfsStatusTraceAndDebugInternal(a1, v20, 802942);
    LOBYTE(v19) = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) != 0LL;
    NtfsExtendedCompleteRequestInternal(
      a1,
      *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
      v20,
      v19,
      v20 >= 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    {
      v22 = a1;
LABEL_124:
      LODWORD(Irp) = 4;
      Template_pq(
        v21,
        &WORKITEM_COMPLETE,
        *(const GUID **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190),
        v22,
        Irp);
    }
  }
  return IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8));
}
