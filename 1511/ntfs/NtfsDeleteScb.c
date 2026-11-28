/*
 * XREFs of NtfsDeleteScb @ 0x1C00DCA90
 * Callers:
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsRemoveScb @ 0x1C00DC960 (NtfsRemoveScb.c)
 *     NtfsDeleteVcb @ 0x1C013C060 (NtfsDeleteVcb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfCreateBackupFileInternal @ 0x1C01C9080 (TxfCreateBackupFileInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsFreeScbAttributeName @ 0x1C0015C38 (NtfsFreeScbAttributeName.c)
 *     FsLibUninitializeRangeLock @ 0x1C0015C6C (FsLibUninitializeRangeLock.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0015CA0 (NtfsUninitializeNtfsMcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     WPP_SF_qDqZ @ 0x1C003DD94 (WPP_SF_qDqZ.c)
 *     NtfsFullDeleteLcb @ 0x1C00DC490 (NtfsFullDeleteLcb.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01060CC (NtfsDeleteReservedBitmap.c)
 *     TxfDereferenceTxfScb @ 0x1C01354B4 (TxfDereferenceTxfScb.c)
 */

void __fastcall NtfsDeleteScb(PFSRTL_ADVANCED_FCB_HEADER *a1)
{
  __int64 FileContextSupportPointer; // r10
  __int64 p_Blink; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  _QWORD *PushLock; // rcx
  CSHORT NodeTypeCode; // di
  PERESOURCE Resource; // rcx
  __int64 v9; // r8
  FILE_LOCK *PagingIoResource; // rcx
  PFAST_MUTEX FastMutex; // rcx
  _WORD *v12; // rdx
  PFAST_MUTEX *p_FastMutex; // rcx
  LARGE_INTEGER ValidDataLength; // rcx
  PFAST_MUTEX v15; // rdx
  PERESOURCE v16; // rcx
  PERESOURCE v17; // rsi
  ULONG_PTR v18; // rcx
  PFSRTL_ADVANCED_FCB_HEADER v19; // rcx
  PFSRTL_ADVANCED_FCB_HEADER v20; // rcx
  bool v21; // zf
  PFSRTL_ADVANCED_FCB_HEADER v22; // rdi
  _WORD *v23; // rax
  ULONG_PTR *p_PushLock; // rcx
  _WORD *v25; // rsi
  _WORD *v26; // r15
  _QWORD *v27; // r14
  _QWORD *v28; // rax
  __int64 v29; // rbp
  _QWORD *v30; // r14
  int v31; // r12d
  _DWORD *v32; // r15
  unsigned int v33; // eax
  __int64 v34; // r13
  _QWORD *v35; // r12
  int v36; // eax
  unsigned int v37; // esi
  _QWORD *v38; // rcx
  bool v39; // cc
  void *v40; // rcx
  PNOTIFY_SYNC *v41; // rcx
  __int64 v42; // rbp
  _QWORD *NextChildScb; // rax
  unsigned __int16 *v44; // r8
  PERESOURCE v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rbp
  _QWORD *v49; // r12
  PFAST_MUTEX v50; // rcx
  _WORD *v51; // [rsp+40h] [rbp-58h]
  _QWORD *v52; // [rsp+48h] [rbp-50h]
  int v53; // [rsp+A0h] [rbp+8h]
  __int64 v54; // [rsp+B0h] [rbp+18h]
  _QWORD *v55; // [rsp+B8h] [rbp+20h] BYREF

  FileContextSupportPointer = (__int64)(*a1)[1].FileContextSupportPointer;
  p_Blink = (__int64)&(*a1)[1].FilterContexts.Blink;
  v4 = *(_QWORD *)p_Blink;
  v5 = *(_QWORD *)(FileContextSupportPointer + 88);
  PushLock = (_QWORD *)(*a1)[1].PushLock;
  v54 = v5;
  if ( *(_QWORD *)(*(_QWORD *)p_Blink + 8LL) != p_Blink || *PushLock != p_Blink )
    __fastfail(3u);
  *PushLock = v4;
  *(_QWORD *)(v4 + 8) = PushLock;
  (*a1)[1].PushLock = (ULONG_PTR)MmBadPointer;
  (*a1)[1].FilterContexts.Blink = (_LIST_ENTRY *)(*a1)[1].PushLock;
  NodeTypeCode = (*a1)->NodeTypeCode;
  if ( LODWORD((*a1)[2].FilterContexts.Blink) == 176 && (*(_DWORD *)(FileContextSupportPointer + 160) & 0x10000000) != 0 )
  {
    v42 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(FileContextSupportPointer, v42, 1);
      v42 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 160 )
      {
        memset(NextChildScb + 70, 0, 0x28uLL);
        *(_BYTE *)(v42 + 678) = 0;
        break;
      }
    }
  }
  Resource = (*a1)[3].Resource;
  if ( Resource && HIDWORD(Resource->SystemResourcesList.Flink) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v5 + 840), 1u);
    v44 = *(unsigned __int16 **)(v5 + 1048);
    v45 = (*a1)[3].Resource;
    if ( (v44[3] & 1) != 0 )
      v46 = (__int64)v44 + (HIDWORD(v45->SystemResourcesList.Flink) - 1) * (unsigned int)*v44 + 24;
    else
      v46 = (__int64)v44 + HIDWORD(v45->SystemResourcesList.Flink);
    *(_QWORD *)(*(_QWORD *)(v46 + 32) + 24LL) = 0LL;
    if ( (*a1)[2].FileContextSupportPointer )
      *(_BYTE *)(*(_QWORD *)(v46 + 32) + 20LL) = 1;
    (*a1)[2].FileContextSupportPointer = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v5 + 840));
  }
  NtfsUninitializeNtfsMcb((__int64)&(*a1)[4].FileSize);
  if ( NodeTypeCode != 1798 )
    FsRtlUninitializeOplock((POPLOCK)&(*a1)[1]);
  if ( NodeTypeCode == 1797 )
  {
    PagingIoResource = (FILE_LOCK *)(*a1)[6].PagingIoResource;
    if ( PagingIoResource )
      FsRtlFreeFileLock(PagingIoResource);
    FastMutex = (*a1)[6].FastMutex;
    if ( FastMutex )
    {
      ExFreePoolWithTag(FastMutex, 0);
      (*a1)[6].FastMutex = 0LL;
    }
  }
  else if ( NodeTypeCode == 1798 )
  {
    FsRtlUninitializeLargeMcb((PLARGE_MCB)&(*a1)[6].PushLock);
    FsRtlUninitializeLargeMcb((PLARGE_MCB)&(*a1)[7].PagingIoResource);
  }
  else
  {
    while ( 1 )
    {
      v23 = *a1;
      p_PushLock = &(*a1)[6].PushLock;
      if ( (ULONG_PTR *)*p_PushLock == p_PushLock )
        break;
      v55 = (_QWORD *)(*p_PushLock - 8);
      NtfsFullDeleteLcb(v55[3], (PVOID *)&v55);
    }
    v25 = *a1;
    v51 = *a1;
    if ( *((_QWORD *)v23 + 80) )
    {
      v26 = v23 + 52;
      FsRtlAcquireHeaderMutex(v23 + 52);
      _InterlockedIncrement((volatile signed __int32 *)v25 + 36);
      v27 = v25 + 300;
      if ( (_QWORD *)*v27 != v27 )
      {
        v48 = *v27 - 8LL;
        v49 = (_QWORD *)*v27;
        do
        {
          if ( (*(_DWORD *)(v48 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v48 + 40) + 88LL) + 4976LL, *(unsigned int *)(v48 + 200), v48);
            *(_DWORD *)(v48 + 4) &= ~0x20u;
            *(_DWORD *)(v48 + 200) = 0;
          }
          v48 = *v49 - 8LL;
          v49 = (_QWORD *)*v49;
        }
        while ( v49 != v27 );
      }
      if ( *v25 != 1796 )
      {
        v28 = (_QWORD *)(*((_QWORD *)v25 + 21) + 40LL);
        if ( (_QWORD *)*v28 != v28 )
        {
          v29 = *v28 - 48LL;
          v30 = (_QWORD *)*v28;
          do
          {
            if ( (*(_DWORD *)(v29 + 4) & 0x20) != 0 )
            {
              v31 = *(_DWORD *)(v29 + 200);
              v53 = v31;
              v32 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 40) + 88LL) + 4976LL);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
              }
              ExAcquirePushLockSharedEx(v32 + 4, 0LL);
              v33 = v31 & (*v32 - 1);
              if ( v33 < v32[1] )
                v33 = v31 & (2 * *v32 - 1);
              v34 = 16LL * (v33 & 0x3FF);
              v52 = &v32[2 * ((unsigned __int64)v33 >> 10) + 6];
              ExAcquirePushLockExclusiveEx(v34 + *v52 + 8LL, 0LL);
              v35 = (_QWORD *)(v34 + *v52);
              if ( *v35 )
              {
                v36 = v53;
                v37 = 0;
                do
                {
                  v38 = (_QWORD *)*v35;
                  if ( *(_DWORD *)(*v35 + 16LL) == v36 && v38[1] == v29 )
                  {
                    *v35 = *v38;
                    ExFreePoolWithTag(v38, 0);
                    v36 = v53;
                  }
                  else
                  {
                    v35 = (_QWORD *)*v35;
                    ++v37;
                  }
                }
                while ( *v35 );
                v39 = v37 <= 5;
                v25 = v51;
                if ( !v39 && !v32[2] && *v32 < 0x8000u )
                  v32[2] = 1;
              }
              ExReleasePushLockEx(v34 + *v52 + 8LL, 0LL);
              ExReleasePushLockEx(v32 + 4, 0LL);
              *(_DWORD *)(v29 + 4) &= ~0x20u;
              *(_DWORD *)(v29 + 200) = 0;
            }
            v29 = *v30 - 48LL;
            v30 = (_QWORD *)*v30;
          }
          while ( v30 != (_QWORD *)(*((_QWORD *)v25 + 21) + 40LL) );
          v26 = v25 + 52;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v25 + 36);
      FsRtlReleaseHeaderMutex(v26);
      v40 = (void *)*((_QWORD *)v25 + 80);
      *((_QWORD *)v25 + 80) = 0LL;
      *((_DWORD *)v25 + 158) = 0;
      *((_DWORD *)v25 + 162) = 0;
      ExFreePoolWithTag(v40, 0);
    }
    v41 = (PNOTIFY_SYNC *)&(*a1)[8];
    if ( *v41 )
      FsRtlNotifyUninitializeSync(v41);
    v5 = v54;
  }
  v12 = *a1;
  p_FastMutex = &(*a1)[5].FastMutex;
  if ( *p_FastMutex )
  {
    if ( *((int *)v12 + 46) >= 0 )
    {
      if ( qword_1C0073FE0 )
      {
        qword_1C0073FE0(p_FastMutex, v12, v9);
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8576));
      }
    }
    else if ( qword_1C0073FF8 )
    {
      qword_1C0073FF8(p_FastMutex, *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 21) + 88LL) + 208LL));
    }
    v50 = (*a1)[5].FastMutex;
    if ( v50 )
    {
      ExFreePoolWithTag(v50, 0);
      (*a1)[5].FastMutex = 0LL;
    }
  }
  ValidDataLength = (*a1)[5].ValidDataLength;
  if ( ValidDataLength.QuadPart )
    *(_QWORD *)(ValidDataLength.QuadPart + 80) = 0LL;
  if ( ((*a1)->Flags2 & 2) != 0 )
    FsRtlTeardownPerStreamContexts(*a1);
  v15 = (*a1)->FastMutex;
  if ( v15 != (PFAST_MUTEX)(*((_QWORD *)(*a1)[1].FileContextSupportPointer + 12) + 8LL) && v15 )
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, v15);
  v16 = (*a1)[3].Resource;
  if ( v16 )
  {
    FsLibUninitializeRangeLock((PVOID *)&v16->OwnerEntry);
    v17 = (*a1)[3].Resource;
    if ( (v17->ContentionCount & 1) != 0 )
    {
      LOWORD(v17->SystemResourcesList.Flink) = 0;
    }
    else
    {
      ++unk_1C0078C5C;
      if ( ExQueryDepthSList(&NtfsScbNonpagedLookasideList) >= unk_1C0078C50 )
      {
        ++unk_1C0078C60;
        unk_1C0078C78(v17);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsScbNonpagedLookasideList, (PSLIST_ENTRY)v17);
      }
    }
  }
  NtfsFreeScbAttributeName((wchar_t *)(*a1)[2].FileContextSupportPointer);
  if ( ((__int64)(*a1)[5].FilterContexts.Flink & 0x8000) != 0 )
    ExFreePoolWithTag((*a1)[7].FastMutex, 0);
  v18 = (*a1)[5].PushLock;
  if ( v18 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v18 + 64) + 136LL), 1u);
    LOBYTE(v47) = 1;
    TxfDereferenceTxfScb((*a1)[5].PushLock, v47);
  }
  v19 = *a1;
  if ( ((__int64)(*a1)[5].FilterContexts.Flink & 0x10) != 0 || NodeTypeCode == 1798 )
    goto LABEL_72;
  if ( NodeTypeCode == 1797 && v19[6].ValidDataLength.QuadPart )
    NtfsDeleteReservedBitmap(v19);
  v20 = *a1;
  if ( *a1 == (PFSRTL_ADVANCED_FCB_HEADER)((*a1)[1].FileContextSupportPointer + 40) )
  {
    v20->NodeTypeCode = 0;
    goto LABEL_35;
  }
  v21 = v20->NodeTypeCode == 1797;
  v20->NodeTypeCode = 0;
  if ( !v21 )
  {
    v19 = *a1;
LABEL_72:
    ExFreePoolWithTag(v19, 0);
    goto LABEL_35;
  }
  v22 = *a1;
  ++dword_1C0078F1C;
  if ( ExQueryDepthSList(&NtfsScbDataLookasideList) >= (unsigned __int16)word_1C0078F10 )
  {
    ++dword_1C0078F20;
    ((void (__fastcall *)(PFSRTL_ADVANCED_FCB_HEADER))qword_1C0078F38)(v22);
  }
  else
  {
    ExpInterlockedPushEntrySList(&NtfsScbDataLookasideList, (PSLIST_ENTRY)v22);
  }
LABEL_35:
  *a1 = 0LL;
}
