/*
 * XREFs of NtfsDeleteScb @ 0x1C00C43C0
 * Callers:
 *     NtfsRemoveScb @ 0x1C00C4280 (NtfsRemoveScb.c)
 *     NtfsDeleteVcb @ 0x1C0133270 (NtfsDeleteVcb.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfCreateBackupFileInternal @ 0x1C01F738C (TxfCreateBackupFileInternal.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeScbAttributeName @ 0x1C000A114 (NtfsFreeScbAttributeName.c)
 *     FsLibUninitializeRangeLock @ 0x1C000A158 (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C000A1C0 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C000A1F0 (NtfsUninitializeNtfsMcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qDqZ @ 0x1C00446A4 (WPP_SF_qDqZ.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3DC0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0153BBC (NtfsDeleteReservedBitmap.c)
 *     TxfDereferenceTxfScb @ 0x1C0165D74 (TxfDereferenceTxfScb.c)
 */

void __fastcall NtfsDeleteScb(LARGE_MCB **a1)
{
  __int64 v2; // r10
  __int64 p_Mapping; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  _QWORD *p_Count; // rcx
  unsigned int v7; // r13d
  __int16 GuardedMutex; // di
  __int64 v9; // rcx
  __int64 v10; // rcx
  FILE_LOCK *v11; // rcx
  void *v12; // rcx
  PKGUARDED_MUTEX v13; // rcx
  void *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  PKGUARDED_MUTEX v17; // rcx
  LARGE_MCB *v18; // rcx
  LARGE_MCB *v19; // rcx
  bool v20; // zf
  _SLIST_ENTRY *v21; // rdi
  LARGE_MCB *v22; // rsi
  LARGE_MCB *v23; // rax
  _QWORD *v24; // rdx
  BASE_MCB *p_BaseMcb; // r12
  USHORT *p_PoolType; // r15
  __int64 v27; // r8
  LARGE_MCB *v28; // r14
  __int64 v29; // rcx
  __int64 v30; // rbp
  __int64 v31; // rbp
  int v32; // r12d
  _DWORD *v33; // r15
  unsigned __int64 v34; // rax
  __int64 v35; // r14
  __int64 v36; // rdx
  _QWORD *v37; // r14
  _QWORD *v38; // rcx
  void *v39; // rcx
  PNOTIFY_SYNC *v40; // rcx
  __int64 v41; // rbp
  _QWORD *NextChildScb; // rax
  unsigned __int16 *v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 p_OldIrql; // rbp
  _QWORD *v47; // r15
  __int64 v48; // [rsp+20h] [rbp-58h]
  unsigned __int64 v49; // [rsp+80h] [rbp+8h] BYREF
  __int64 v50; // [rsp+88h] [rbp+10h]

  v2 = *(_QWORD *)&(*a1)[5].BaseMcb.MaximumPairCount;
  p_Mapping = (__int64)&(*a1)[4].BaseMcb.Mapping;
  v4 = *(_QWORD *)p_Mapping;
  v5 = *(_QWORD *)(v2 + 88);
  if ( *(_QWORD *)(*(_QWORD *)p_Mapping + 8LL) != p_Mapping
    || (p_Count = &(*a1)[5].GuardedMutex->Count, *p_Count != p_Mapping) )
  {
    __fastfail(3u);
  }
  *p_Count = v4;
  *(_QWORD *)(v4 + 8) = p_Count;
  (*a1)[5].GuardedMutex = (PKGUARDED_MUTEX)MmBadPointer;
  v7 = 0;
  (*a1)[4].BaseMcb.Mapping = (*a1)[5].GuardedMutex;
  GuardedMutex = (__int16)(*a1)->GuardedMutex;
  if ( *(_DWORD *)&(*a1)[7].BaseMcb.PoolType == 176 && (*(_DWORD *)(v2 + 160) & 0x10000000) != 0 )
  {
    v41 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v2, v41, 1);
      v41 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 160 )
      {
        memset(NextChildScb + 71, 0, 0x28uLL);
        *(_BYTE *)(v41 + 686) = 0;
        break;
      }
    }
  }
  v9 = *(_QWORD *)&(*a1)[8].BaseMcb.PoolType;
  if ( v9 && *(_DWORD *)(v9 + 4) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v5 + 896), 1u);
    v43 = *(unsigned __int16 **)(v5 + 1104);
    v44 = *(_QWORD *)&(*a1)[8].BaseMcb.PoolType;
    if ( (v43[3] & 1) != 0 )
      v45 = (__int64)v43 + (*(_DWORD *)(v44 + 4) - 1) * (unsigned int)*v43 + 24;
    else
      v45 = (__int64)v43 + *(unsigned int *)(v44 + 4);
    *(_QWORD *)(*(_QWORD *)(v45 + 32) + 24LL) = 0LL;
    if ( (*a1)[8].GuardedMutex )
      *(_BYTE *)(*(_QWORD *)(v45 + 32) + 20LL) = 1;
    (*a1)[8].GuardedMutex = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v5 + 896));
  }
  NtfsUninitializeNtfsMcb((__int64)&(*a1)[12]);
  if ( GuardedMutex != 1798 )
    FsRtlUninitializeOplock(&(*a1)[2].BaseMcb.Mapping);
  if ( GuardedMutex == 1797 )
  {
    v11 = *(FILE_LOCK **)&(*a1)[17].BaseMcb.MaximumPairCount;
    if ( v11 )
      FsRtlFreeFileLock(v11);
    v12 = *(void **)&(*a1)[18].BaseMcb.MaximumPairCount;
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
      *(_QWORD *)&(*a1)[18].BaseMcb.MaximumPairCount = 0LL;
    }
  }
  else if ( GuardedMutex == 1798 )
  {
    FsRtlUninitializeLargeMcb(*a1 + 19);
    FsRtlUninitializeLargeMcb(*a1 + 20);
  }
  else
  {
    while ( 1 )
    {
      v22 = *a1;
      v23 = *a1 + 19;
      v24 = &v23->GuardedMutex->Count;
      if ( (LARGE_MCB *)v23->GuardedMutex == v23 )
        break;
      v49 = (unsigned __int64)(v24 - 1);
      NtfsFullDeleteLcb(v10, v24[2], (__int64 *)&v49);
    }
    if ( *(_QWORD *)&v22[20].BaseMcb.MaximumPairCount )
    {
      p_BaseMcb = &v22[3].BaseMcb;
      p_PoolType = &v22[4].BaseMcb.PoolType;
      FsRtlAcquireHeaderMutex(&v22[3].BaseMcb, &v22[4].BaseMcb.PoolType);
      v28 = v22 + 19;
      if ( (LARGE_MCB *)v28->GuardedMutex != v28 )
      {
        p_OldIrql = (__int64)&v28->GuardedMutex[-1].OldIrql;
        v47 = &v28->GuardedMutex->Count;
        do
        {
          if ( (*(_DWORD *)(p_OldIrql + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(p_OldIrql + 48) + 88LL) + 4968LL),
              *(unsigned int *)(p_OldIrql + 208),
              p_OldIrql);
            *(_DWORD *)(p_OldIrql + 4) &= ~0x20u;
            *(_DWORD *)(p_OldIrql + 208) = 0;
          }
          p_OldIrql = *v47 - 8LL;
          v47 = (_QWORD *)*v47;
        }
        while ( v47 != (_QWORD *)v28 );
        p_PoolType = &v22[4].BaseMcb.PoolType;
      }
      if ( LOWORD(v22->GuardedMutex) != 1796 )
      {
        v29 = *(_QWORD *)&v22[5].BaseMcb.MaximumPairCount;
        v30 = *(_QWORD *)(v29 + 40);
        if ( v30 != v29 + 40 )
        {
          v31 = v30 - 56;
          if ( v31 != v29 - 16 )
          {
            do
            {
              if ( (*(_DWORD *)(v31 + 4) & 0x20) != 0 )
              {
                v32 = *(_DWORD *)(v31 + 208);
                v33 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 48) + 88LL) + 4968LL);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                {
                  LODWORD(v48) = *(_DWORD *)(v31 + 208);
                  WPP_SF_qDqZ(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    (__int64)&WPP_GLOBAL_Control,
                    v27,
                    v33,
                    v48,
                    v31,
                    v31 + 112);
                }
                ExAcquirePushLockSharedEx(v33 + 4, 0LL);
                v34 = v32 & (unsigned int)(*v33 - 1);
                if ( (unsigned int)v34 < v33[1] )
                  v34 = v32 & (unsigned int)(2 * *v33 - 1);
                v35 = 16 * (v34 & 0x3FF);
                v49 = v34 >> 10;
                v50 = v35;
                ExAcquirePushLockExclusiveEx(v35 + *(_QWORD *)&v33[2 * (v34 >> 10) + 6] + 8LL, 0LL);
                v36 = v49;
                v37 = (_QWORD *)(*(_QWORD *)&v33[2 * v49 + 6] + v35);
                if ( *v37 )
                {
                  do
                  {
                    v38 = (_QWORD *)*v37;
                    if ( *(_DWORD *)(*v37 + 16LL) == v32 && v38[1] == v31 )
                    {
                      *v37 = *v38;
                      ExFreePoolWithTag(v38, 0);
                    }
                    else
                    {
                      v37 = (_QWORD *)*v37;
                      ++v7;
                    }
                  }
                  while ( *v37 );
                  if ( v7 <= 5 || v33[2] )
                  {
                    v36 = v49;
                  }
                  else
                  {
                    v36 = v49;
                    if ( *v33 < 0x8000u )
                      v33[2] = 1;
                  }
                }
                ExReleasePushLockEx(*(_QWORD *)&v33[2 * v36 + 6] + v50 + 8, 0LL);
                ExReleasePushLockEx(v33 + 4, 0LL);
                v7 = 0;
                *(_DWORD *)(v31 + 4) &= ~0x20u;
                *(_DWORD *)(v31 + 208) = 0;
              }
              v31 = *(_QWORD *)(v31 + 56) - 56LL;
            }
            while ( v31 != *(_QWORD *)&v22[5].BaseMcb.MaximumPairCount - 16LL );
            p_PoolType = &v22[4].BaseMcb.PoolType;
            p_BaseMcb = &v22[3].BaseMcb;
          }
        }
      }
      FsRtlReleaseHeaderMutex(p_BaseMcb, p_PoolType);
      v39 = *(void **)&v22[20].BaseMcb.MaximumPairCount;
      *(_QWORD *)&v22[20].BaseMcb.MaximumPairCount = 0LL;
      LODWORD(v22[20].GuardedMutex) = 0;
      *(_DWORD *)&v22[20].BaseMcb.PoolType = 0;
      ExFreePoolWithTag(v39, 0);
    }
    v40 = (PNOTIFY_SYNC *)&(*a1)[22].BaseMcb;
    if ( *v40 )
      FsRtlNotifyUninitializeSync(v40);
  }
  NtfsDeleteEncryptionContext((__int64)*a1);
  v13 = (*a1)[15].GuardedMutex;
  if ( v13 )
    *(_QWORD *)&v13[1].Event.Header.Lock = 0LL;
  if ( (BYTE6((*a1)->GuardedMutex) & 2) != 0 )
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a1);
  v14 = *(void **)&(*a1)[1].BaseMcb.PoolType;
  if ( v14 != (void *)(*(_QWORD *)(*(_QWORD *)&(*a1)[5].BaseMcb.MaximumPairCount + 96LL) + 8LL) && v14 )
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, v14);
  v15 = *(_QWORD *)&(*a1)[8].BaseMcb.PoolType;
  if ( v15 )
  {
    FsLibUninitializeRangeLock((_QWORD **)(v15 + 48));
    v16 = *(_QWORD *)&(*a1)[8].BaseMcb.PoolType;
    if ( (*(_DWORD *)(v16 + 68) & 1) != 0 )
    {
      *(_WORD *)v16 = 0;
    }
    else
    {
      ++dword_1C008901C;
      if ( ExQueryDepthSList(&NtfsScbNonpagedLookasideList) >= (unsigned __int16)word_1C0089010 )
      {
        ++dword_1C0089020;
        ((void (__fastcall *)(__int64))qword_1C0089038)(v16);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsScbNonpagedLookasideList, (PSLIST_ENTRY)v16);
      }
    }
  }
  NtfsFreeScbAttributeName((wchar_t *)(*a1)[8].GuardedMutex);
  if ( (*(_DWORD *)&(*a1)[15].BaseMcb.PoolType & 0x8000) != 0 )
    ExFreePoolWithTag((*a1)[21].GuardedMutex, 0);
  v17 = (*a1)[16].GuardedMutex;
  if ( v17 )
  {
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)v17[1].Owner + 17), 1u);
    TxfDereferenceTxfScb((*a1)[16].GuardedMutex);
  }
  v18 = *a1;
  if ( (*(_DWORD *)&(*a1)[15].BaseMcb.PoolType & 0x10) != 0 || GuardedMutex == 1798 )
    goto LABEL_75;
  if ( GuardedMutex == 1797 && v18[18].GuardedMutex )
    NtfsDeleteReservedBitmap(v18);
  v19 = *a1;
  if ( *a1 == (LARGE_MCB *)(*(_QWORD *)&(*a1)[5].BaseMcb.MaximumPairCount + 320LL) )
  {
    LOWORD(v19->GuardedMutex) = 0;
    goto LABEL_32;
  }
  v20 = LOWORD(v19->GuardedMutex) == 1797;
  LOWORD(v19->GuardedMutex) = 0;
  if ( !v20 )
  {
    v18 = *a1;
LABEL_75:
    ExFreePoolWithTag(v18, 0);
    goto LABEL_32;
  }
  v21 = (_SLIST_ENTRY *)*a1;
  ++dword_1C008935C;
  if ( ExQueryDepthSList(&NtfsScbDataLookasideList) >= (unsigned __int16)word_1C0089350 )
  {
    ++dword_1C0089360;
    ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0089378)(v21);
  }
  else
  {
    ExpInterlockedPushEntrySList(&NtfsScbDataLookasideList, v21);
  }
LABEL_32:
  *a1 = 0LL;
}
