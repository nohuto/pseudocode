/*
 * XREFs of NtfsDeleteScb @ 0x1C00C2B20
 * Callers:
 *     NtfsRemoveScb @ 0x1C00C29F0 (NtfsRemoveScb.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsDeleteVcb @ 0x1C01C4DB0 (NtfsDeleteVcb.c)
 *     TxfCreateBackupFileInternal @ 0x1C01CA2F0 (TxfCreateBackupFileInternal.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsFreeScbAttributeName @ 0x1C000C008 (NtfsFreeScbAttributeName.c)
 *     FsLibUninitializeRangeLock @ 0x1C000C03C (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C000C068 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C000C094 (NtfsUninitializeNtfsMcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_qDqZ @ 0x1C003CB94 (WPP_SF_qDqZ.c)
 *     NtfsDeleteReservedBitmap @ 0x1C009DDE4 (NtfsDeleteReservedBitmap.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3EE0 (NtfsFullDeleteLcb.c)
 *     TxfDereferenceTxfScb @ 0x1C01CC3DC (TxfDereferenceTxfScb.c)
 */

void __fastcall NtfsDeleteScb(__int64 *a1)
{
  __int64 v2; // r10
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  _QWORD *v6; // rcx
  __int16 v7; // di
  __int64 v8; // rcx
  FILE_LOCK *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  void *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  _WORD *v17; // rcx
  bool v18; // zf
  _SLIST_ENTRY *v19; // rdi
  _WORD *v20; // rax
  _QWORD *v21; // rcx
  _WORD *v22; // rsi
  _WORD *v23; // r12
  _WORD *v24; // r15
  __int64 v25; // r8
  _QWORD *v26; // r14
  _QWORD *v27; // rax
  __int64 v28; // rbp
  _QWORD *v29; // r14
  __int64 v30; // rax
  int v31; // r12d
  _DWORD *v32; // r15
  unsigned __int64 v33; // rax
  __int64 v34; // r13
  _QWORD *v35; // r12
  __int64 v36; // rcx
  _QWORD *v37; // r12
  int v38; // eax
  unsigned int v39; // esi
  _QWORD *v40; // rcx
  bool v41; // cc
  void *v42; // rcx
  PNOTIFY_SYNC *v43; // rcx
  __int64 v44; // rbp
  _QWORD *NextChildScb; // rax
  unsigned __int16 *v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rbp
  _QWORD *v50; // r13
  __int64 v51; // rdx
  __int64 v52; // [rsp+20h] [rbp-68h]
  __int64 v53; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v54; // [rsp+98h] [rbp+10h]
  _WORD *v55; // [rsp+A0h] [rbp+18h]
  _QWORD *v56; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)(*a1 + 168);
  v3 = *a1 + 152;
  v4 = *(_QWORD *)v3;
  v5 = *(_QWORD *)(v2 + 88);
  v6 = *(_QWORD **)(*a1 + 160);
  if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || *v6 != v3 )
    __fastfail(3u);
  *v6 = v4;
  *(_QWORD *)(v4 + 8) = v6;
  *(_QWORD *)(*a1 + 160) = MmBadPointer;
  *(_QWORD *)(*a1 + 152) = *(_QWORD *)(*a1 + 160);
  v7 = *(_WORD *)*a1;
  if ( *(_DWORD *)(*a1 + 240) == 176 && (*(_DWORD *)(v2 + 160) & 0x10000000) != 0 )
  {
    v44 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v2, v44, 1);
      v44 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 160 )
      {
        memset(NextChildScb + 70, 0, 0x28uLL);
        *(_BYTE *)(v44 + 678) = 0;
        break;
      }
    }
  }
  v8 = *(_QWORD *)(*a1 + 272);
  if ( v8 && *(_DWORD *)(v8 + 4) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v5 + 848), 1u);
    v46 = *(unsigned __int16 **)(v5 + 1056);
    v47 = *(_QWORD *)(*a1 + 272);
    if ( (v46[3] & 1) != 0 )
      v48 = (__int64)v46 + (*(_DWORD *)(v47 + 4) - 1) * (unsigned int)*v46 + 24;
    else
      v48 = (__int64)v46 + *(unsigned int *)(v47 + 4);
    *(_QWORD *)(*(_QWORD *)(v48 + 32) + 24LL) = 0LL;
    if ( *(_QWORD *)(*a1 + 256) )
      *(_BYTE *)(*(_QWORD *)(v48 + 32) + 20LL) = 1;
    *(_QWORD *)(*a1 + 256) = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v5 + 848));
  }
  NtfsUninitializeNtfsMcb(*a1 + 384);
  if ( v7 != 1798 )
    FsRtlUninitializeOplock((POPLOCK)(*a1 + 88));
  if ( v7 == 1797 )
  {
    v9 = *(FILE_LOCK **)(*a1 + 544);
    if ( v9 )
      FsRtlFreeFileLock(v9);
    v10 = *(void **)(*a1 + 576);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
      *(_QWORD *)(*a1 + 576) = 0LL;
    }
  }
  else if ( v7 == 1798 )
  {
    FsRtlUninitializeLargeMcb((PLARGE_MCB)(*a1 + 600));
    FsRtlUninitializeLargeMcb((PLARGE_MCB)(*a1 + 632));
  }
  else
  {
    while ( 1 )
    {
      v20 = (_WORD *)*a1;
      v21 = (_QWORD *)(*a1 + 600);
      if ( (_QWORD *)*v21 == v21 )
        break;
      v53 = *v21 - 8LL;
      NtfsFullDeleteLcb(*(_QWORD *)(v53 + 24), &v53);
    }
    v22 = (_WORD *)*a1;
    v55 = (_WORD *)*a1;
    if ( *((_QWORD *)v20 + 80) )
    {
      v23 = v20 + 52;
      v24 = v20 + 72;
      FsRtlAcquireHeaderMutex(v20 + 52, v20 + 72);
      v26 = v22 + 300;
      if ( (_QWORD *)*v26 != v26 )
      {
        v49 = *v26 - 8LL;
        v50 = (_QWORD *)*v26;
        do
        {
          if ( (*(_DWORD *)(v49 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 40) + 88LL) + 4984LL),
              *(unsigned int *)(v49 + 200),
              v49);
            *(_DWORD *)(v49 + 4) &= ~0x20u;
            *(_DWORD *)(v49 + 200) = 0;
          }
          v49 = *v50 - 8LL;
          v50 = (_QWORD *)*v50;
        }
        while ( v50 != v26 );
      }
      if ( *v22 != 1796 )
      {
        v27 = (_QWORD *)(*((_QWORD *)v22 + 21) + 40LL);
        if ( (_QWORD *)*v27 != v27 )
        {
          v28 = *v27 - 48LL;
          v29 = (_QWORD *)*v27;
          do
          {
            if ( (*(_DWORD *)(v28 + 4) & 0x20) != 0 )
            {
              v30 = *(_QWORD *)(v28 + 40);
              v31 = *(_DWORD *)(v28 + 200);
              LODWORD(v53) = v31;
              v54 = 0;
              v32 = (_DWORD *)(*(_QWORD *)(v30 + 88) + 4984LL);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                LODWORD(v52) = v31;
                WPP_SF_qDqZ(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  (__int64)&WPP_GLOBAL_Control,
                  v25,
                  v32,
                  v52,
                  v28,
                  v28 + 104);
              }
              ExAcquirePushLockSharedEx(v32 + 4, 0LL);
              v33 = v31 & (unsigned int)(*v32 - 1);
              if ( (unsigned int)v33 < v32[1] )
                v33 = v31 & (unsigned int)(2 * *v32 - 1);
              v34 = 16 * (v33 & 0x3FF);
              v35 = &v32[2 * (v33 >> 10) + 6];
              v36 = *v35 + 8LL;
              v56 = v35;
              ExAcquirePushLockExclusiveEx(v34 + v36, 0LL);
              v37 = (_QWORD *)(v34 + *v35);
              if ( *v37 )
              {
                v38 = v53;
                v39 = v54;
                do
                {
                  v40 = (_QWORD *)*v37;
                  if ( *(_DWORD *)(*v37 + 16LL) == v38 && v40[1] == v28 )
                  {
                    *v37 = *v40;
                    ExFreePoolWithTag(v40, 0);
                    v38 = v53;
                  }
                  else
                  {
                    v37 = (_QWORD *)*v37;
                    ++v39;
                  }
                }
                while ( *v37 );
                v41 = v39 <= 5;
                v22 = v55;
                if ( !v41 && !v32[2] && *v32 < 0x8000u )
                  v32[2] = 1;
              }
              ExReleasePushLockEx(v34 + *v56 + 8LL, 0LL);
              ExReleasePushLockEx(v32 + 4, 0LL);
              *(_DWORD *)(v28 + 4) &= ~0x20u;
              *(_DWORD *)(v28 + 200) = 0;
            }
            v28 = *v29 - 48LL;
            v29 = (_QWORD *)*v29;
          }
          while ( v29 != (_QWORD *)(*((_QWORD *)v22 + 21) + 40LL) );
          v24 = v22 + 72;
          v23 = v22 + 52;
        }
      }
      FsRtlReleaseHeaderMutex(v23, v24);
      v42 = (void *)*((_QWORD *)v22 + 80);
      *((_QWORD *)v22 + 80) = 0LL;
      *((_DWORD *)v22 + 158) = 0;
      *((_DWORD *)v22 + 162) = 0;
      ExFreePoolWithTag(v42, 0);
    }
    v43 = (PNOTIFY_SYNC *)(*a1 + 704);
    if ( *v43 )
      FsRtlNotifyUninitializeSync(v43);
  }
  NtfsDeleteEncryptionContext(*a1);
  v11 = *(_QWORD *)(*a1 + 480);
  if ( v11 )
    *(_QWORD *)(v11 + 80) = 0LL;
  if ( (*(_BYTE *)(*a1 + 6) & 2) != 0 )
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a1);
  v12 = *(void **)(*a1 + 48);
  if ( v12 != (void *)(*(_QWORD *)(*(_QWORD *)(*a1 + 168) + 96LL) + 8LL) && v12 )
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, v12);
  v13 = *(_QWORD *)(*a1 + 272);
  if ( v13 )
  {
    FsLibUninitializeRangeLock((PVOID *)(v13 + 48));
    v14 = *(_QWORD *)(*a1 + 272);
    if ( (*(_DWORD *)(v14 + 68) & 1) != 0 )
    {
      *(_WORD *)v14 = 0;
    }
    else
    {
      ++dword_1C007E55C;
      if ( ExQueryDepthSList(&NtfsScbNonpagedLookasideList) >= (unsigned __int16)word_1C007E550 )
      {
        ++dword_1C007E560;
        ((void (__fastcall *)(__int64))qword_1C007E578)(v14);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsScbNonpagedLookasideList, (PSLIST_ENTRY)v14);
      }
    }
  }
  NtfsFreeScbAttributeName(*(wchar_t **)(*a1 + 256));
  if ( (*(_DWORD *)(*a1 + 496) & 0x8000) != 0 )
    ExFreePoolWithTag(*(PVOID *)(*a1 + 664), 0);
  v15 = *(_QWORD *)(*a1 + 512);
  if ( v15 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
    LOBYTE(v51) = 1;
    TxfDereferenceTxfScb(*(_QWORD *)(*a1 + 512), v51);
  }
  v16 = (_QWORD *)*a1;
  if ( (*(_DWORD *)(*a1 + 496) & 0x10) != 0 || v7 == 1798 )
    goto LABEL_71;
  if ( v7 == 1797 && v16[71] )
    NtfsDeleteReservedBitmap((__int64)v16);
  v17 = (_WORD *)*a1;
  if ( *a1 == *(_QWORD *)(*a1 + 168) + 320LL )
  {
    *v17 = 0;
    goto LABEL_34;
  }
  v18 = *v17 == 1797;
  *v17 = 0;
  if ( !v18 )
  {
    v16 = (_QWORD *)*a1;
LABEL_71:
    ExFreePoolWithTag(v16, 0);
    goto LABEL_34;
  }
  v19 = (_SLIST_ENTRY *)*a1;
  ++dword_1C007DBDC;
  if ( ExQueryDepthSList(&NtfsScbDataLookasideList) >= (unsigned __int16)word_1C007DBD0 )
  {
    ++dword_1C007DBE0;
    ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C007DBF8)(v19);
  }
  else
  {
    ExpInterlockedPushEntrySList(&NtfsScbDataLookasideList, v19);
  }
LABEL_34:
  *a1 = 0LL;
}
