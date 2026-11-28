/*
 * XREFs of WfpAleInsertPeerInformation @ 0x1C014E910
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1C003B6E0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C0058BA0 (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C009E6B4 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAlepLookupPeerInformation @ 0x1C014ED6C (WfpAlepLookupPeerInformation.c)
 */

__int64 __fastcall WfpAleInsertPeerInformation(
        __int64 a1,
        unsigned __int16 a2,
        void *a3,
        unsigned __int16 a4,
        PSLIST_ENTRY *Size)
{
  PSLIST_ENTRY *v5; // r12
  _QWORD *v6; // r14
  PSLIST_ENTRY v7; // rsi
  int v11; // r10d
  unsigned int v13; // r10d
  __int64 v14; // rdi
  __int64 v15; // rax
  PSLIST_ENTRY v16; // rbx
  unsigned __int16 v17; // ax
  _SLIST_ENTRY *v18; // rdx
  _SLIST_ENTRY *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rbx
  PSLIST_ENTRY v25; // [rsp+30h] [rbp-28h] BYREF
  __int64 v26; // [rsp+38h] [rbp-20h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-18h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+48h] BYREF
  struct _LOCK_STATE_EX v29; // [rsp+A8h] [rbp+50h] BYREF
  void *Src; // [rsp+B0h] [rbp+58h]
  unsigned __int16 v31; // [rsp+B8h] [rbp+60h] BYREF

  v31 = a4;
  Src = a3;
  v28 = a1;
  v5 = Size;
  v6 = peerAddrV4PPLookasideList;
  v7 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  ListEntry = 0LL;
  *Size = 0LL;
  if ( a2 == 23 )
    v6 = peerAddrV6PPLookasideList;
  v11 = 16;
  if ( a2 != 23 )
    v11 = 4;
  LODWORD(Size) = v11;
  WfpUpdateHash((unsigned __int8 *)&v28, 8u, &v26);
  WfpUpdateHash((unsigned __int8 *)a3, v13, &v26);
  WfpUpdateHash((unsigned __int8 *)&v31, 2u, &v26);
  v26 = (v26 << gAleNumHashEntryBits) | 2;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v29);
  v14 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, &v26, &v25);
  if ( (_DWORD)v14 != -1073741275 )
    goto LABEL_12;
  v14 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &v25);
  if ( v14 )
    goto LABEL_24;
  v15 = WfpAllocateFromPerProcessorLookasideList((__int64)v6, &ListEntry);
  v16 = v25;
  v14 = v15;
  if ( v15 )
  {
    v7 = ListEntry;
  }
  else
  {
    memset(v25, 0, 0x70uLL);
    v7 = ListEntry;
    memmove(ListEntry, Src, (unsigned int)Size);
    v16[6].Next = (_SLIST_ENTRY *)v26;
    v17 = v31;
    v16[2].Next = (_SLIST_ENTRY *)a1;
    *((_WORD *)&v16[2].Next + 4) = a2;
    v16[3].Next = v7;
    *((_WORD *)&v16[3].Next + 4) = v17;
    v14 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v16[5]);
    if ( !v14 )
    {
      *((_BYTE *)&v16[4].Next + 8) = 1;
      v18 = *(_SLIST_ENTRY **)(a1 + 600);
      v19 = (_SLIST_ENTRY *)(&v16->Next + 1);
      if ( v18->Next != (_SLIST_ENTRY *)(a1 + 592) )
        __fastfail(3u);
      v19->Next = (_SLIST_ENTRY *)(a1 + 592);
      v16[1].Next = v18;
      v18->Next = v19;
      *(_QWORD *)(a1 + 600) = v19;
      *((_BYTE *)&v16[6].Next + 8) = 1;
      _InterlockedIncrement((volatile signed __int32 *)&v16[1].Next + 2);
      v7 = ListEntry;
LABEL_12:
      if ( !v14 )
      {
        *v5 = v25;
        goto LABEL_33;
      }
      v16 = v25;
    }
  }
  if ( !v7 )
    goto LABEL_25;
  v20 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v20 >= *(_DWORD *)v6 )
    v20 = (unsigned int)(*(_DWORD *)v6 - 1);
  v21 = *(_QWORD *)(v6[4] + 8 * v20);
  if ( !*(_BYTE *)(v21 + 112) )
    PplpLazyInitializeLookasideList((__int64)v6, *(_QWORD *)(v6[4] + 8 * v20));
  ++*(_DWORD *)(v21 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v21) < *(_WORD *)(v21 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v21, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v21 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v21 + 56))(ListEntry, v21);
  }
LABEL_24:
  v16 = v25;
LABEL_25:
  if ( v16 )
  {
    v22 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v22 >= *(_DWORD *)peerInfoPPLookasideList )
      v22 = (unsigned int)(*(_DWORD *)peerInfoPPLookasideList - 1);
    v23 = *(_QWORD *)(*((_QWORD *)peerInfoPPLookasideList + 4) + 8 * v22);
    if ( !*(_BYTE *)(v23 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)peerInfoPPLookasideList,
        *(_QWORD *)(*((_QWORD *)peerInfoPPLookasideList + 4) + 8 * v22));
    ++*(_DWORD *)(v23 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v23) < *(_WORD *)(v23 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v23, v25);
    }
    else
    {
      ++*(_DWORD *)(v23 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v23 + 56))(v25, v23);
    }
  }
LABEL_33:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v29);
  if ( v14 )
    WfpReportError(v14, (int)"WfpAleInsertPeerInformation");
  return v14;
}
