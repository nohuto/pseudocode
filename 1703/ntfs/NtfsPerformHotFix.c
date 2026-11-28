/*
 * XREFs of NtfsPerformHotFix @ 0x1C01AAC80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     WPP_SF_LL @ 0x1C003C880 (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C0040EEC (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReleaseAllFiles @ 0x1C009CFA4 (NtfsReleaseAllFiles.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00C1F90 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAddBadCluster @ 0x1C019A884 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01AC644 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  struct _MDL *v2; // r12
  _QWORD *v3; // rbx
  __int128 *v4; // rax
  const GUID *v5; // rcx
  __int64 v6; // rcx
  ULONG_PTR v7; // rax
  __int64 v8; // r14
  __int64 v9; // rbx
  PVOID v10; // r15
  char v11; // cl
  _IRP *v12; // rax
  signed __int32 v13; // r13d
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned int i; // ecx
  PVOID v19; // rdx
  LONGLONG v20; // rcx
  struct _ERESOURCE *v21; // rcx
  PSLIST_ENTRY Scb; // r13
  int v23; // r9d
  __int64 v24; // r15
  __int64 v25; // r15
  unsigned int k; // eax
  __int64 v27; // r13
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r14
  __int64 v36; // r15
  _IRP *v37; // r14
  PVOID v38; // r15
  __int64 v39; // r9
  PIRP Irp; // [rsp+20h] [rbp-258h]
  PIRP Irpa; // [rsp+20h] [rbp-258h]
  PIRP Irpb; // [rsp+20h] [rbp-258h]
  size_t v43; // [rsp+40h] [rbp-238h]
  char v44; // [rsp+70h] [rbp-208h]
  char v45; // [rsp+72h] [rbp-206h]
  unsigned int v46; // [rsp+78h] [rbp-200h]
  signed __int32 v47; // [rsp+7Ch] [rbp-1FCh]
  PVOID Bcb; // [rsp+80h] [rbp-1F8h] BYREF
  char v49[8]; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v50; // [rsp+90h] [rbp-1E8h] BYREF
  PMDL Mdl; // [rsp+98h] [rbp-1E0h]
  __int64 v52; // [rsp+A0h] [rbp-1D8h]
  LARGE_INTEGER v53; // [rsp+A8h] [rbp-1D0h]
  __int64 v54; // [rsp+B0h] [rbp-1C8h]
  _IRP *v55; // [rsp+B8h] [rbp-1C0h]
  PVOID VirtualAddress; // [rsp+C0h] [rbp-1B8h] BYREF
  int v57; // [rsp+C8h] [rbp-1B0h]
  unsigned int v58; // [rsp+CCh] [rbp-1ACh]
  int v59; // [rsp+D0h] [rbp-1A8h]
  PVOID Object; // [rsp+D8h] [rbp-1A0h]
  PVOID v61; // [rsp+E0h] [rbp-198h]
  PSLIST_ENTRY v62; // [rsp+E8h] [rbp-190h]
  __int64 v63; // [rsp+F0h] [rbp-188h]
  int v64[2]; // [rsp+F8h] [rbp-180h] BYREF
  __int64 v65; // [rsp+100h] [rbp-178h]
  int v66; // [rsp+108h] [rbp-170h]
  unsigned int v67; // [rsp+10Ch] [rbp-16Ch]
  signed __int32 v68; // [rsp+110h] [rbp-168h]
  LARGE_INTEGER v69; // [rsp+118h] [rbp-160h] BYREF
  LONGLONG v70; // [rsp+120h] [rbp-158h]
  __int64 v71; // [rsp+128h] [rbp-150h]
  __int64 v72; // [rsp+130h] [rbp-148h]
  LONGLONG v73; // [rsp+138h] [rbp-140h] BYREF
  LARGE_INTEGER v74; // [rsp+140h] [rbp-138h]
  _QWORD *v75; // [rsp+148h] [rbp-130h]
  PVOID v76; // [rsp+150h] [rbp-128h]
  _IRP *v77; // [rsp+158h] [rbp-120h]
  __int64 v78; // [rsp+160h] [rbp-118h]
  int v79[2]; // [rsp+168h] [rbp-110h] BYREF
  __int64 j; // [rsp+170h] [rbp-108h]
  __int64 v81; // [rsp+178h] [rbp-100h]
  __int64 v82; // [rsp+180h] [rbp-F8h]
  LARGE_INTEGER v83; // [rsp+188h] [rbp-F0h]
  __int64 v84; // [rsp+190h] [rbp-E8h]
  const void *v85[2]; // [rsp+198h] [rbp-E0h] BYREF
  _QWORD v86[5]; // [rsp+1A8h] [rbp-D0h] BYREF
  PVOID v87[12]; // [rsp+1D0h] [rbp-A8h] BYREF
  const GUID *v88; // [rsp+230h] [rbp-48h]
  __int128 v89; // [rsp+238h] [rbp-40h] BYREF

  v54 = a1;
  memset(v86, 0, sizeof(v86));
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v45 = 0;
  v47 = 0;
  v72 = 0LL;
  v62 = 0LL;
  v2 = 0LL;
  Mdl = 0LL;
  v44 = 0;
  v3 = *(_QWORD **)(a1 + 72);
  v61 = v3;
  v75 = v3;
  v84 = a1;
  KeEnterCriticalRegion();
  v4 = *(__int128 **)(a1 + 80);
  if ( v4 )
  {
    v89 = *v4;
    v5 = (const GUID *)&v89;
  }
  else
  {
    v5 = 0LL;
  }
  v88 = v5;
  v78 = IoSetActivityIdThread(v5);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    Template_pq(v6, &WORKITEM_START, v88, a1, 4);
  *(_QWORD *)(a1 + 136) = a1 + 128;
  *(_QWORD *)(a1 + 128) = a1 + 128;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  v7 = NtfsInitializeTopLevelIrp((__int64)v86, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v7);
  v8 = v3[3];
  v63 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v71 = v9;
    v10 = *(PVOID *)(v8 + 168);
  }
  else
  {
    v10 = v61;
    v9 = v71;
  }
  v52 = *(_QWORD *)(v9 + 88);
  v81 = v52;
  v53 = *(LARGE_INTEGER *)(a1 + 480);
  v74 = v53;
  v83 = v53;
  v11 = *(_BYTE *)(v9 + 480);
  v65 = v53.QuadPart >> v11;
  v70 = v53.QuadPart >> v11;
  v50 = *(__int64 *)(a1 + 488) >> v11;
  v82 = v50;
  v46 = (unsigned int)(*(_DWORD *)(v9 + 472) + *(_DWORD *)(a1 + 496)) >> *(_DWORD *)(v9 + 480);
  v58 = v46;
  v67 = v46;
  Object = *(PVOID *)(a1 + 536);
  v76 = Object;
  *(_QWORD *)(a1 + 536) = 0LL;
  v59 = *(_DWORD *)(a1 + 544);
  v66 = v59;
  *(_DWORD *)(a1 + 544) = 0;
  v12 = *(_IRP **)(a1 + 32);
  v55 = v12;
  v77 = v12;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v12 )
  {
    v13 = *((_DWORD *)v12 + 12);
    v47 = v13;
  }
  else
  {
    v13 = 0;
  }
  v68 = v13;
  memset(v87, 0, 0x58uLL);
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_QWORD *)(a1 + 72) = 0LL;
  v86[1] = v53.QuadPart;
  v86[2] = v8;
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v8 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(v14, (__int64)v10, 1u);
      for ( i = 0; i < 2; ++i )
      {
        v19 = *(PVOID *)(a1 + 8LL * i + 40);
        if ( !v19 || v19 == v10 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v10;
          break;
        }
      }
    }
    NtfsAcquireAllFiles(a1, v9, 7LL);
    if ( v8 == *(_QWORD *)(v9 + 72) || v8 == *(_QWORD *)(v9 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v8 + 168), v8, 8);
      if ( *(_WORD *)v10 == 1794 )
        v21 = (struct _ERESOURCE *)(*((_QWORD *)v10 + 12) + 64LL);
      else
        v21 = (struct _ERESOURCE *)*((_QWORD *)v10 + 1);
      ExReleaseResourceLite(v21);
    }
    if ( (*(_DWORD *)(v8 + 496) & 0x42) != 0 )
    {
      v37 = v55;
      v38 = Object;
    }
    else
    {
      if ( (*((_DWORD *)v10 + 1) & 4) != 0 && (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
      {
        LODWORD(v85[0]) = 786444;
        v85[1] = L"Mirror";
        Scb = NtfsCreateScb(a1, *(_QWORD *)(v8 + 168), 128, v85, 0, 0LL, v49);
        v62 = Scb;
        *((_WORD *)&Scb[15].Next + 4) = 0;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v23);
        NtfsSnapshotScb(a1, (__int64)Scb);
        v24 = 0LL;
        for ( j = 0LL; ; j = v24 )
        {
          LOBYTE(v20) = *(_BYTE *)(v9 + 480);
          if ( v24 >= (__int64)(*(unsigned int *)(v9 + 472) + *(_QWORD *)(v8 + 24)) >> v20
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(v8 + 384, v24, (LONGLONG *)v79, (LONGLONG *)v64, 0LL, 0LL, 0LL, 0LL) )
          {
            break;
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   &Scb[24].Next,
                                   v24,
                                   *(LONGLONG *)v79,
                                   *(unsigned __int64 *)v64,
                                   0,
                                   1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 803495LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 803495LL);
          }
          v24 += *(_QWORD *)v64;
        }
        v72 = v8;
        v8 = (__int64)Scb;
        v63 = (__int64)Scb;
      }
      v25 = v65;
      for ( k = v46; k; v58 = k )
      {
        v27 = v50;
        if ( !NtfsLookupAllocation(a1, v52, v50, &v73, (__int64 *)v64)
          && NtfsLookupAllocation(a1, v8, v25, &v73, (__int64 *)v64)
          && v73 == v27 )
        {
          *(_DWORD *)(*(_QWORD *)(v8 + 168) + 16LL) |= 1u;
          if ( !v55 )
          {
            v57 = 100;
            NtfsCreateInternalAttributeStream(a1, v8, 0, 0, (__int64)&unk_1C00560C0, 0LL);
            NtfsPinStream(a1, v8, v53, *(_DWORD *)(v9 + 348), &Bcb, &VirtualAddress);
            v2 = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v9 + 348), 0, 0, 0LL);
            Mdl = v2;
            MmProbeAndLockPages(v2, 0, IoWriteAccess);
            v44 = 1;
            v57 = 99;
            v25 = v65;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpa) = HIDWORD(v70);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v28, v25, Irpa);
          }
          NtfsSnapshotScb(a1, v8);
          v29 = *(_QWORD *)(v8 + 480);
          if ( v25 < *(_QWORD *)(v29 + 64) )
            *(_QWORD *)(v29 + 64) = v25;
          v30 = *(_QWORD *)(v8 + 480);
          if ( v25 > *(_QWORD *)(v30 + 72) )
            *(_QWORD *)(v30 + 72) = v25;
          NtfsDeallocateClusters(a1, v9, v8, (void *)v25, v25, (_QWORD *)(v8 + 456));
          LODWORD(v43) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v52 + 168),
                  (_DWORD *)(*(_QWORD *)(v52 + 168) + 8LL),
                  *(_DWORD *)(v52 + 240),
                  (PCUNICODE_STRING)(v52 + 248),
                  0LL,
                  0,
                  0LL,
                  v43,
                  (__int64)v87)
            && (*(_DWORD *)(v52 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(
              a1,
              2u,
              803662,
              v32,
              (_DWORD *)(*(_QWORD *)(v52 + 168) + 8LL),
              *(_QWORD *)(v52 + 168));
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C434ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 803662LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v52 + 168) + 8, *(_QWORD *)(v52 + 168), 803662LL);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpb) = HIDWORD(v50);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v31, v50, Irpb);
          }
          NtfsAddBadCluster(a1, (__int64 *)v9, v50);
          v45 = 1;
          v49[1] = 1;
          NtfsAddAttributeAllocation(a1, v52, v87, &v50, &NtfsLarge1, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x11u,
              (__int64)&WPP_2a0690864e8b36e3041011c63f01a049_Traceguids);
          }
          NtfsAddAllocation(a1, 0LL, v8, v25, 1LL, 0, 0LL);
          NtfsCleanupAttributeContext(v33, v87);
          if ( !v55 )
          {
            v69 = v53;
            MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v9 + 348));
            MmUnlockPages(v2);
            v44 = 0;
            IoFreeMdl(v2);
            v2 = 0LL;
            Mdl = 0LL;
            CcSetDirtyPinnedData(Bcb, 0LL);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            VirtualAddress = 0LL;
            if ( (*(_DWORD *)(v8 + 496) & 1) != 0 )
              v69.QuadPart -= *(_QWORD *)(*(_QWORD *)(v8 + 176) + 2016LL);
            if ( v8 != *(_QWORD *)(v9 + 64) )
              NtfsFlushUserStream(a1, v8, &v69, *(_DWORD *)(v9 + 348), 0);
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v8 == *(_QWORD *)(v9 + 64) )
          {
            v34 = *(_QWORD *)(v9 + 48);
            if ( *(_QWORD *)(v34 + 264) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v34 + 272) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v9 + 352),
                0LL);
          }
          else
          {
            NtfsWriteLog(a1, v8, 0LL, 23, 0LL, 0, 0, 0LL, 0, v25 << *(_BYTE *)(v9 + 480), 0, 0, *(_DWORD *)(v9 + 348));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v9 + 224), NtfsLargeMax);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_2a0690864e8b36e3041011c63f01a049_Traceguids);
          }
        }
        v65 = ++v25;
        v70 = v25;
        ++v50;
        v20 = *(unsigned int *)(v9 + 348) + v53.QuadPart;
        v53.QuadPart = v20;
        v74.QuadPart = v20;
        k = v46 - 1;
        v46 = k;
      }
      v35 = (__int64)v62;
      if ( v62 )
      {
        v36 = v72;
        NtfsSwapMcbs((__int64)&v62[24], v72 + 384);
        NtfsTeardownStructures(a1, v35, 0LL, 0, 0LL);
        v63 = v36;
      }
      if ( v45 )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsWriteBadClusterHotFixEvent)(
          v9,
          v61,
          Object,
          (LARGE_INTEGER)v83.QuadPart,
          v82,
          v67,
          v59);
      v13 = v47;
      v37 = v55;
      v38 = Object;
    }
    NtfsCleanupAttributeContext(v20, v87);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    VirtualAddress = 0LL;
    if ( v44 )
      MmUnlockPages(v2);
    if ( v2 )
    {
      IoFreeMdl(v2);
      Mdl = 0LL;
    }
    NtfsReleaseAllFiles(a1, v9, 6LL);
    ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
    ObfDereferenceObject(v61);
    if ( v38 )
      ObfDereferenceObject(v38);
    if ( NtfsStatusDebugFlags && v13 )
      NtfsStatusTraceAndDebugInternal(a1, v13, 804001LL);
    LOBYTE(v39) = v37 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v37, v13, v39, v68 >= 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v17 = v84;
      goto LABEL_116;
    }
  }
  else
  {
    NtfsCleanupAttributeContext(v14, v87);
    ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
    if ( Object )
      ObfDereferenceObject(Object);
    if ( NtfsStatusDebugFlags && v13 )
      NtfsStatusTraceAndDebugInternal(a1, v13, 803385LL);
    LOBYTE(v15) = v55 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v55, v13, v15, v13 >= 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v17 = a1;
LABEL_116:
      LODWORD(Irp) = 4;
      Template_pq(v16, &WORKITEM_COMPLETE, v88, v17, Irp);
    }
  }
  IoClearActivityIdThread(v78);
  KeLeaveCriticalRegion();
}
