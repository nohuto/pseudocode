/*
 * XREFs of NtfsDeleteScb @ 0x1C00C1F90
 * Callers:
 *     NtfsRemoveScb @ 0x1C00C1E50 (NtfsRemoveScb.c)
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfCreateBackupFileInternal @ 0x1C01E5A5C (TxfCreateBackupFileInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeScbAttributeName @ 0x1C0008364 (NtfsFreeScbAttributeName.c)
 *     FsLibUninitializeRangeLock @ 0x1C00083A0 (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0008408 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0008438 (NtfsUninitializeNtfsMcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qDqZ @ 0x1C003FB9C (WPP_SF_qDqZ.c)
 *     NtfsFullDeleteLcb @ 0x1C00C19C0 (NtfsFullDeleteLcb.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsDeleteReservedBitmap @ 0x1C011B800 (NtfsDeleteReservedBitmap.c)
 *     TxfDereferenceTxfScb @ 0x1C014DD90 (TxfDereferenceTxfScb.c)
 */

void __fastcall NtfsDeleteScb(__int64 *a1)
{
  __int64 v2; // r10
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  __int16 v7; // si
  __int64 v8; // rcx
  __int64 v9; // r8
  FILE_LOCK *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx
  void *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  _WORD *v18; // rcx
  _WORD *v19; // rax
  _QWORD *v20; // rcx
  _WORD *v21; // rbp
  _WORD *v22; // r12
  _WORD *v23; // r15
  _QWORD *v24; // rdi
  __int64 v25; // rax
  _QWORD *v26; // r14
  __int64 v27; // r14
  __int64 v28; // rax
  unsigned int v29; // r12d
  int v30; // edi
  _DWORD *v31; // r15
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // r13
  _DWORD *v34; // rdi
  __int64 v35; // rdx
  _QWORD *v36; // rdi
  int v37; // eax
  _QWORD *v38; // rcx
  void *v39; // rcx
  PNOTIFY_SYNC *v40; // rcx
  bool v41; // zf
  _SLIST_ENTRY *v42; // rdi
  __int64 v43; // rbp
  _QWORD *NextChildScb; // rax
  unsigned __int16 *v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r14
  _QWORD *v50; // r13
  _QWORD *v51; // [rsp+80h] [rbp+8h] BYREF
  __int64 v52; // [rsp+88h] [rbp+10h]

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
    v43 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v2, v43, 1);
      v43 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 160 )
      {
        memset(NextChildScb + 70, 0, 0x28uLL);
        *(_BYTE *)(v43 + 678) = 0;
        break;
      }
    }
  }
  v8 = *(_QWORD *)(*a1 + 272);
  if ( v8 && *(_DWORD *)(v8 + 4) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v5 + 896), 1u);
    v45 = *(unsigned __int16 **)(v5 + 1104);
    v46 = *(_QWORD *)(*a1 + 272);
    if ( (v45[3] & 1) != 0 )
      v47 = (__int64)v45 + (*(_DWORD *)(v46 + 4) - 1) * (unsigned int)*v45 + 24;
    else
      v47 = (__int64)v45 + *(unsigned int *)(v46 + 4);
    *(_QWORD *)(*(_QWORD *)(v47 + 32) + 24LL) = 0LL;
    if ( *(_QWORD *)(*a1 + 256) )
      *(_BYTE *)(*(_QWORD *)(v47 + 32) + 20LL) = 1;
    *(_QWORD *)(*a1 + 256) = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v5 + 896));
  }
  NtfsUninitializeNtfsMcb(*a1 + 384);
  if ( v7 != 1798 )
    FsRtlUninitializeOplock((POPLOCK)(*a1 + 88));
  if ( v7 == 1797 )
  {
    v10 = *(FILE_LOCK **)(*a1 + 544);
    if ( v10 )
      FsRtlFreeFileLock(v10);
    v11 = *(void **)(*a1 + 576);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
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
      v19 = (_WORD *)*a1;
      v20 = (_QWORD *)(*a1 + 600);
      if ( (_QWORD *)*v20 == v20 )
        break;
      v51 = (_QWORD *)(*v20 - 8LL);
      NtfsFullDeleteLcb(v51[3], (PVOID *)&v51, v9);
    }
    v21 = (_WORD *)*a1;
    if ( *((_QWORD *)v19 + 80) )
    {
      v22 = v19 + 52;
      v23 = v19 + 72;
      FsRtlAcquireHeaderMutex(v19 + 52, v19 + 72, v9);
      v24 = v21 + 300;
      if ( (_QWORD *)*v24 != v24 )
      {
        v49 = *v24 - 8LL;
        v50 = (_QWORD *)*v24;
        do
        {
          if ( (*(_DWORD *)(v49 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v49 + 40) + 88LL) + 5032LL, *(unsigned int *)(v49 + 200), v49);
            *(_DWORD *)(v49 + 4) &= ~0x20u;
            *(_DWORD *)(v49 + 200) = 0;
          }
          v49 = *v50 - 8LL;
          v50 = (_QWORD *)*v50;
        }
        while ( v50 != v24 );
      }
      if ( *v21 != 1796 )
      {
        v25 = *((_QWORD *)v21 + 21);
        v26 = (_QWORD *)(v25 + 40);
        if ( (_QWORD *)*v26 != v26 )
        {
          v27 = *v26 - 48LL;
          if ( v27 != v25 - 8 )
          {
            do
            {
              if ( (*(_DWORD *)(v27 + 4) & 0x20) != 0 )
              {
                v28 = *(_QWORD *)(v27 + 40);
                v29 = 0;
                v30 = *(_DWORD *)(v27 + 200);
                LODWORD(v51) = v30;
                v31 = (_DWORD *)(*(_QWORD *)(v28 + 88) + 5032LL);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
                {
                  WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
                }
                ExAcquirePushLockSharedEx(v31 + 4, 0LL);
                v32 = v30 & (unsigned int)(*v31 - 1);
                if ( (unsigned int)v32 < v31[1] )
                  v32 = v30 & (unsigned int)(2 * *v31 - 1);
                v33 = (unsigned int)v32;
                v52 = 16 * (v32 & 0x3FF);
                v34 = &v31[2 * (v32 >> 10)];
                ExAcquirePushLockExclusiveEx(*((_QWORD *)v34 + 3) + 8LL + v52, 0LL);
                v35 = v52;
                v36 = (_QWORD *)(v52 + *((_QWORD *)v34 + 3));
                if ( *v36 )
                {
                  v37 = (int)v51;
                  do
                  {
                    v38 = (_QWORD *)*v36;
                    if ( *(_DWORD *)(*v36 + 16LL) == v37 && v38[1] == v27 )
                    {
                      *v36 = *v38;
                      ExFreePoolWithTag(v38, 0);
                      v37 = (int)v51;
                    }
                    else
                    {
                      v36 = (_QWORD *)*v36;
                      ++v29;
                    }
                  }
                  while ( *v36 );
                  if ( v29 <= 5 || v31[2] )
                  {
                    v35 = v52;
                  }
                  else
                  {
                    v35 = v52;
                    if ( *v31 < 0x8000u )
                      v31[2] = 1;
                  }
                }
                ExReleasePushLockEx(v35 + *(_QWORD *)&v31[2 * (v33 >> 10) + 6] + 8LL, 0LL);
                ExReleasePushLockEx(v31 + 4, 0LL);
                *(_DWORD *)(v27 + 4) &= ~0x20u;
                *(_DWORD *)(v27 + 200) = 0;
              }
              v27 = *(_QWORD *)(v27 + 48) - 48LL;
            }
            while ( v27 != *((_QWORD *)v21 + 21) - 8LL );
            v23 = v21 + 72;
            v22 = v21 + 52;
          }
        }
      }
      FsRtlReleaseHeaderMutex(v22, v23);
      v39 = (void *)*((_QWORD *)v21 + 80);
      *((_QWORD *)v21 + 80) = 0LL;
      *((_DWORD *)v21 + 158) = 0;
      *((_DWORD *)v21 + 162) = 0;
      ExFreePoolWithTag(v39, 0);
    }
    v40 = (PNOTIFY_SYNC *)(*a1 + 704);
    if ( *v40 )
      FsRtlNotifyUninitializeSync(v40);
  }
  NtfsDeleteEncryptionContext(*a1);
  v12 = *(_QWORD *)(*a1 + 480);
  if ( v12 )
    *(_QWORD *)(v12 + 80) = 0LL;
  if ( (*(_BYTE *)(*a1 + 6) & 2) != 0 )
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a1);
  v13 = *(void **)(*a1 + 48);
  if ( v13 != (void *)(*(_QWORD *)(*(_QWORD *)(*a1 + 168) + 96LL) + 8LL) && v13 )
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, v13);
  v14 = *(_QWORD *)(*a1 + 272);
  if ( v14 )
  {
    FsLibUninitializeRangeLock((_QWORD **)(v14 + 48));
    v15 = *(_QWORD *)(*a1 + 272);
    if ( (*(_DWORD *)(v15 + 68) & 1) != 0 )
    {
      *(_WORD *)v15 = 0;
    }
    else
    {
      ++dword_1C0083F5C;
      if ( ExQueryDepthSList(&NtfsScbNonpagedLookasideList) >= (unsigned __int16)word_1C0083F50 )
      {
        ++dword_1C0083F60;
        ((void (__fastcall *)(__int64))qword_1C0083F78)(v15);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsScbNonpagedLookasideList, (PSLIST_ENTRY)v15);
      }
    }
  }
  NtfsFreeScbAttributeName(*(wchar_t **)(*a1 + 256));
  if ( (*(_DWORD *)(*a1 + 496) & 0x8000) != 0 )
    ExFreePoolWithTag(*(PVOID *)(*a1 + 664), 0);
  v16 = *(_QWORD *)(*a1 + 512);
  if ( v16 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 64) + 136LL), 1u);
    LOBYTE(v48) = 1;
    TxfDereferenceTxfScb(*(_QWORD *)(*a1 + 512), v48);
  }
  v17 = (_QWORD *)*a1;
  if ( (*(_DWORD *)(*a1 + 496) & 0x10) != 0 || v7 == 1798 )
    goto LABEL_73;
  if ( v7 == 1797 && v17[71] )
    NtfsDeleteReservedBitmap(v17);
  v18 = (_WORD *)*a1;
  if ( *a1 == *(_QWORD *)(*a1 + 168) + 320LL )
  {
    *v18 = 0;
    goto LABEL_32;
  }
  v41 = *v18 == 1797;
  *v18 = 0;
  if ( !v41 )
  {
    v17 = (_QWORD *)*a1;
LABEL_73:
    ExFreePoolWithTag(v17, 0);
    goto LABEL_32;
  }
  v42 = (_SLIST_ENTRY *)*a1;
  ++dword_1C008419C;
  if ( ExQueryDepthSList(&NtfsScbDataLookasideList) >= (unsigned __int16)word_1C0084190 )
  {
    ++dword_1C00841A0;
    ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00841B8)(v42);
  }
  else
  {
    ExpInterlockedPushEntrySList(&NtfsScbDataLookasideList, v42);
  }
LABEL_32:
  *a1 = 0LL;
}
