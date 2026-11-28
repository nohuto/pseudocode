/*
 * XREFs of NtfsPerformHotFix @ 0x1C01BE7B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     WPP_SF_LL @ 0x1C0040CD0 (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C0045460 (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C013F34C (NtfsReleaseAllFiles.c)
 *     NtfsAddBadCluster @ 0x1C01ADF70 (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01C01B4 (NtfsWriteBadClusterHotFixEvent.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  int v2; // r15d
  struct _MDL *v3; // r12
  void *v4; // rbx
  __int64 v5; // rdx
  __int128 *v6; // rax
  const GUID *v7; // rcx
  __int64 v8; // rcx
  ULONG_PTR v9; // rax
  __int64 v10; // rbx
  LARGE_INTEGER v11; // r14
  char v12; // cl
  _IRP *v13; // rax
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r15
  unsigned int i; // eax
  __int64 v21; // rcx
  LONGLONG v22; // rcx
  struct _ERESOURCE *v23; // rcx
  PSLIST_ENTRY Scb; // r15
  int v25; // r9d
  __int64 v26; // r15
  unsigned int k; // eax
  __int64 v28; // r15
  __int64 v29; // r8
  __int64 v30; // rax
  void *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r15
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r14
  __int64 v39; // r15
  PVOID v40; // r14
  _IRP *v41; // r15
  __int64 v42; // r9
  int v43; // ebx
  PIRP Irp; // [rsp+20h] [rbp-268h]
  PIRP Irpa; // [rsp+20h] [rbp-268h]
  PIRP Irpb; // [rsp+20h] [rbp-268h]
  char v47; // [rsp+70h] [rbp-218h]
  char v48; // [rsp+72h] [rbp-216h]
  unsigned int v49; // [rsp+78h] [rbp-210h]
  PVOID Bcb; // [rsp+80h] [rbp-208h] BYREF
  char v51[4]; // [rsp+88h] [rbp-200h] BYREF
  unsigned int v52; // [rsp+8Ch] [rbp-1FCh]
  __int64 v53; // [rsp+90h] [rbp-1F8h]
  __int64 v54; // [rsp+98h] [rbp-1F0h] BYREF
  PSLIST_ENTRY v55; // [rsp+A0h] [rbp-1E8h]
  __int64 v56; // [rsp+A8h] [rbp-1E0h]
  _IRP *v57; // [rsp+B0h] [rbp-1D8h]
  PVOID VirtualAddress; // [rsp+B8h] [rbp-1D0h] BYREF
  PMDL Mdl; // [rsp+C0h] [rbp-1C8h]
  PVOID Object; // [rsp+C8h] [rbp-1C0h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-1B8h]
  int v62; // [rsp+D8h] [rbp-1B0h]
  unsigned int v63; // [rsp+DCh] [rbp-1ACh]
  int v64; // [rsp+E0h] [rbp-1A8h]
  LARGE_INTEGER v65; // [rsp+E8h] [rbp-1A0h]
  int v66[2]; // [rsp+F0h] [rbp-198h] BYREF
  __int64 v67; // [rsp+F8h] [rbp-190h] BYREF
  PVOID v68; // [rsp+100h] [rbp-188h]
  int v69; // [rsp+108h] [rbp-180h]
  unsigned int v70; // [rsp+10Ch] [rbp-17Ch]
  int v71; // [rsp+110h] [rbp-178h]
  LARGE_INTEGER v72; // [rsp+118h] [rbp-170h] BYREF
  __int64 v73; // [rsp+120h] [rbp-168h]
  int v74[2]; // [rsp+128h] [rbp-160h] BYREF
  __int64 v75; // [rsp+130h] [rbp-158h] BYREF
  LONGLONG v76; // [rsp+138h] [rbp-150h] BYREF
  LONGLONG QuadPart; // [rsp+140h] [rbp-148h]
  __int64 v78; // [rsp+148h] [rbp-140h]
  void *v79; // [rsp+150h] [rbp-138h]
  PVOID v80; // [rsp+158h] [rbp-130h]
  _IRP *v81; // [rsp+160h] [rbp-128h]
  __int64 v82; // [rsp+168h] [rbp-120h]
  int v83[2]; // [rsp+170h] [rbp-118h] BYREF
  __int64 j; // [rsp+178h] [rbp-110h]
  __int64 v85; // [rsp+180h] [rbp-108h]
  __int64 v86; // [rsp+188h] [rbp-100h]
  LARGE_INTEGER v87; // [rsp+190h] [rbp-F8h]
  _IRP *v88; // [rsp+198h] [rbp-F0h]
  __int64 v89; // [rsp+1A0h] [rbp-E8h]
  const void *v90[2]; // [rsp+1A8h] [rbp-E0h] BYREF
  _QWORD v91[5]; // [rsp+1B8h] [rbp-D0h] BYREF
  _QWORD v92[12]; // [rsp+1E0h] [rbp-A8h] BYREF
  const GUID *v93; // [rsp+240h] [rbp-48h]
  __int128 v94; // [rsp+248h] [rbp-40h] BYREF

  v56 = a1;
  memset(v91, 0, sizeof(v91));
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v48 = 0;
  v2 = 0;
  v52 = 0;
  v78 = 0LL;
  v55 = 0LL;
  v3 = 0LL;
  Mdl = 0LL;
  v47 = 0;
  v4 = *(void **)(a1 + 72);
  v68 = v4;
  v79 = v4;
  v89 = a1;
  KeEnterCriticalRegion();
  v6 = *(__int128 **)(a1 + 80);
  if ( v6 )
  {
    v94 = *v6;
    v7 = (const GUID *)&v94;
  }
  else
  {
    v7 = 0LL;
  }
  v93 = v7;
  v82 = IoSetActivityIdThread(v7, v5);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v8, &WORKITEM_START, v93, a1, 4);
  *(_QWORD *)(a1 + 136) = a1 + 128;
  *(_QWORD *)(a1 + 128) = a1 + 128;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  v9 = NtfsInitializeTopLevelIrp((__int64)v91, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v9);
  NtfsDecodeFileObject(a1, (__int64)v4, (__int64)v74, &v75, (__int64)&v67, (__int64)&Object, 0);
  v10 = *(_QWORD *)v74;
  v61 = *(_QWORD *)(*(_QWORD *)v74 + 88LL);
  v85 = v61;
  v11 = *(LARGE_INTEGER *)(a1 + 480);
  v65 = v11;
  QuadPart = v11.QuadPart;
  v87 = v11;
  v12 = *(_BYTE *)(*(_QWORD *)v74 + 480LL);
  v53 = v11.QuadPart >> v12;
  v73 = v11.QuadPart >> v12;
  v54 = *(__int64 *)(a1 + 488) >> v12;
  v86 = v54;
  v49 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v74 + 472LL) + *(_DWORD *)(a1 + 496)) >> *(_DWORD *)(*(_QWORD *)v74 + 480LL);
  v63 = v49;
  v70 = v49;
  Object = *(PVOID *)(a1 + 536);
  v80 = Object;
  *(_QWORD *)(a1 + 536) = 0LL;
  v64 = *(_DWORD *)(a1 + 544);
  v69 = v64;
  *(_DWORD *)(a1 + 544) = 0;
  v13 = *(_IRP **)(a1 + 32);
  v57 = v13;
  v81 = v13;
  v88 = v13;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v13 )
  {
    v2 = *((_DWORD *)v13 + 12);
    v52 = v2;
  }
  v71 = v2;
  memset(v92, 0, 0x58uLL);
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_QWORD *)(a1 + 72) = 0LL;
  v91[1] = v11.QuadPart;
  v14 = v67;
  v91[2] = v67;
  NtfsAcquireExclusiveVcb(a1, v10, 1);
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    v19 = v75;
    if ( *(_QWORD *)(v14 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(a1, v75, 1u);
      for ( i = 0; i < 2; ++i )
      {
        v21 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v21 || v21 == v19 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v19;
          break;
        }
      }
    }
    NtfsAcquireAllFiles(a1, v10, 7);
    if ( v14 == *(_QWORD *)(v10 + 72) || v14 == *(_QWORD *)(v10 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 168), v14, 8);
      if ( *(_WORD *)v19 == 1794 )
        v23 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 96) + 64LL);
      else
        v23 = *(struct _ERESOURCE **)(v19 + 8);
      ExReleaseResourceLite(v23);
    }
    if ( (*(_DWORD *)(v14 + 496) & 0x42) != 0 )
    {
      v40 = Object;
      v41 = v57;
    }
    else
    {
      if ( (*(_DWORD *)(v19 + 4) & 4) != 0 && (*(_DWORD *)(v14 + 184) & 0x10) != 0 )
      {
        LODWORD(v90[0]) = 786444;
        v90[1] = L"Mirror";
        Scb = NtfsCreateScb(a1, *(_QWORD *)(v14 + 168), 128, v90, 0, 0LL, v51);
        v55 = Scb;
        *((_WORD *)&Scb[15].Next + 4) = 0;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v25);
        NtfsSnapshotScb(a1, (__int64)Scb);
        v26 = 0LL;
        for ( j = 0LL; ; j = v26 )
        {
          LOBYTE(v22) = *(_BYTE *)(v10 + 480);
          if ( v26 >= (__int64)(*(unsigned int *)(v10 + 472) + *(_QWORD *)(v14 + 24)) >> v22
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(v14 + 384, v26, (LONGLONG *)v83, (LONGLONG *)v66, 0LL, 0LL, 0LL, 0LL) )
          {
            break;
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   &v55[24].Next,
                                   v26,
                                   *(LONGLONG *)v83,
                                   *(unsigned __int64 *)v66,
                                   0,
                                   1) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 803745LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 803745LL);
          }
          v26 += *(_QWORD *)v66;
        }
        v78 = v14;
        v14 = (__int64)v55;
        v67 = (__int64)v55;
      }
      for ( k = v49; k; v63 = k )
      {
        v28 = v54;
        if ( !NtfsLookupAllocation(a1, v61, v54, &v76, (LONGLONG *)v66)
          && NtfsLookupAllocation(a1, v14, v53, &v76, (LONGLONG *)v66)
          && v76 == v28 )
        {
          *(_DWORD *)(*(_QWORD *)(v14 + 168) + 16LL) |= 1u;
          if ( !v57 )
          {
            v62 = 100;
            NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)&unk_1C005A110, 0LL);
            NtfsPinStream(a1, v14, v65, *(_DWORD *)(v10 + 348), &Bcb, &VirtualAddress);
            v3 = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v10 + 348), 0, 0, 0LL);
            Mdl = v3;
            MmProbeAndLockPages(v3, 0, IoWriteAccess);
            v47 = 1;
            --v62;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpa) = HIDWORD(v73);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, v29, v53, Irpa);
          }
          NtfsSnapshotScb(a1, v14);
          v30 = *(_QWORD *)(v14 + 480);
          v31 = (void *)v53;
          if ( v53 < *(_QWORD *)(v30 + 64) )
            *(_QWORD *)(v30 + 64) = v53;
          v32 = *(_QWORD *)(v14 + 480);
          if ( (__int64)v31 > *(_QWORD *)(v32 + 72) )
            *(_QWORD *)(v32 + 72) = v31;
          NtfsDeallocateClusters(a1, v10, v14, v31, (LONGLONG)v31, (_QWORD *)(v14 + 456));
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v61 + 168),
                  (_DWORD *)(*(_QWORD *)(v61 + 168) + 8LL),
                  *(_DWORD *)(v61 + 240),
                  (PCUNICODE_STRING)(v61 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v92)
            && (*(_DWORD *)(v61 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              803912,
              v34,
              (int *)(*(_QWORD *)(v61 + 168) + 8LL),
              *(_QWORD *)(v61 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C4448LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 803912LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v61 + 168) + 8, *(_QWORD *)(v61 + 168), 803912LL);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Irpb) = HIDWORD(v54);
            WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v33, v54, Irpb);
          }
          NtfsAddBadCluster((_QWORD *)a1, (__int64 *)v10, v54);
          v48 = 1;
          v51[1] = 1;
          NtfsAddAttributeAllocation(a1, v61, (__int64)v92, &v54, &NtfsLarge1, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x11u,
              (__int64)&WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids);
          }
          v35 = v53;
          NtfsAddAllocation(a1, 0LL, v14, v53, 1LL, 0, 0LL);
          NtfsCleanupAttributeContext(v36, v92);
          if ( !v57 )
          {
            v72 = v65;
            MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v10 + 348));
            MmUnlockPages(v3);
            v47 = 0;
            IoFreeMdl(v3);
            v3 = 0LL;
            Mdl = 0LL;
            CcSetDirtyPinnedData(Bcb, 0LL);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            VirtualAddress = 0LL;
            if ( (*(_DWORD *)(v14 + 496) & 1) != 0 )
              v72.QuadPart -= *(_QWORD *)(*(_QWORD *)(v14 + 176) + 2016LL);
            if ( v14 != *(_QWORD *)(v10 + 64) )
              NtfsFlushUserStream(a1, v14, &v72, *(_DWORD *)(v10 + 348), 0);
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v14 == *(_QWORD *)(v10 + 64) )
          {
            v37 = *(_QWORD *)(v10 + 48);
            if ( *(_QWORD *)(v37 + 264) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v37 + 272) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v10 + 352),
                0LL);
          }
          else
          {
            NtfsWriteLog(
              a1,
              v14,
              0LL,
              23,
              0LL,
              0,
              0,
              0LL,
              0,
              v35 << *(_BYTE *)(v10 + 480),
              0,
              0,
              *(_DWORD *)(v10 + 348));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v10 + 224), NtfsLargeMax);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids);
          }
        }
        v73 = ++v53;
        ++v54;
        v22 = *(unsigned int *)(v10 + 348) + v65.QuadPart;
        v65.QuadPart = v22;
        QuadPart = v22;
        k = v49 - 1;
        v49 = k;
      }
      v38 = (__int64)v55;
      if ( v55 )
      {
        v39 = v78;
        NtfsSwapMcbs((__int64)&v55[24], v78 + 384);
        NtfsTeardownStructures(a1, v38, 0LL, 0, 0LL);
        v67 = v39;
      }
      if ( v48 )
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsWriteBadClusterHotFixEvent)(
          v10,
          v68,
          Object,
          (LARGE_INTEGER)v87.QuadPart,
          v86,
          v70,
          v64);
      v40 = Object;
      v41 = v57;
    }
    NtfsCleanupAttributeContext(v22, v92);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    VirtualAddress = 0LL;
    if ( v47 )
      MmUnlockPages(v3);
    if ( v3 )
    {
      IoFreeMdl(v3);
      Mdl = 0LL;
    }
    NtfsReleaseAllFiles(a1, v10, 6);
    ExReleaseResourceLite((PERESOURCE)(v10 + 2232));
    ObfDereferenceObject(v68);
    if ( v40 )
      ObfDereferenceObject(v40);
    v43 = v52;
    if ( (_BYTE)NtfsStatusDebugFlags && v52 )
      NtfsStatusTraceAndDebugInternal(a1, v52, 804251LL);
    LOBYTE(v42) = v88 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v41, v43, v42, v71 >= 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v18 = v89;
      goto LABEL_112;
    }
  }
  else
  {
    NtfsCleanupAttributeContext(v15, v92);
    ExReleaseResourceLite((PERESOURCE)(v10 + 2232));
    if ( Object )
      ObfDereferenceObject(Object);
    if ( (_BYTE)NtfsStatusDebugFlags && v2 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v2, 803635LL);
    LOBYTE(v16) = v57 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v57, v2, v16, v2 >= 0);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      v18 = a1;
LABEL_112:
      LODWORD(Irp) = 4;
      McTemplateK0pq(v17, &WORKITEM_COMPLETE, v93, v18, Irp);
    }
  }
  IoClearActivityIdThread(v82);
  KeLeaveCriticalRegion();
}
