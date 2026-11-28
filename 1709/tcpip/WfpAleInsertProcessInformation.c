/*
 * XREFs of WfpAleInsertProcessInformation @ 0x1C00B2924
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C00B2874 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall WfpAleInsertProcessInformation(
        _SLIST_ENTRY *a1,
        _SLIST_ENTRY *a2,
        const WCHAR *a3,
        _SLIST_ENTRY *a4,
        __int64 a5,
        PSLIST_ENTRY *a6)
{
  PSLIST_ENTRY *v6; // r14
  __int64 v10; // rax
  PSLIST_ENTRY v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbx
  char *v14; // rbx
  _DWORD *v15; // rcx
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+20h] [rbp-20h] BYREF
  __int64 v23; // [rsp+28h] [rbp-18h] BYREF
  char *v24; // [rsp+30h] [rbp-10h]
  _SLIST_ENTRY *v25; // [rsp+80h] [rbp+40h] BYREF
  _SLIST_ENTRY *v26; // [rsp+88h] [rbp+48h]

  v26 = a2;
  v25 = a1;
  v6 = a6;
  v23 = 0LL;
  ListEntry = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v10 = WfpAllocateFromPerProcessorLookasideList((__int64)processTableLookasideList, &ListEntry);
  v11 = ListEntry;
  v12 = v10;
  if ( v10 )
    goto LABEL_9;
  memset(ListEntry, 0, 0x78uLL);
  WfpUpdateHash(&v25, 8LL, &v23);
  v13 = (v23 << gAleNumHashEntryBits) | 3;
  v11->Next = a1;
  RtlInitUnicodeString((PUNICODE_STRING)(&v11->Next + 1), a3);
  *((_QWORD *)&v11[1].Next + 1) = a5;
  v11[2].Next = v26;
  v11[3].Next = a4;
  v11[7].Next = (_SLIST_ENTRY *)v13;
  WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  v12 = WfpHashtableInsert(&gAleMasterHashTable, &v11[6]);
  if ( !v12 )
  {
    v14 = (char *)(&v11[4].Next + 1);
    v11[5].Next = v11;
    *((_DWORD *)&v11[4].Next + 2) = 1;
    *((_WORD *)&v11[4].Next + 6) = 1;
    *((_QWORD *)&v11[5].Next + 1) = WfpAlepProcessInformationCleanup;
    v24 = (char *)(&v11[4].Next + 1);
    v15 = &v11[4].Next + 1;
    v11 = ListEntry;
    *v15 += 4;
    ObfReferenceObject(v11->Next);
    if ( v6 )
    {
      v24 = v14;
      v11 = ListEntry;
      *(_DWORD *)v14 += 4;
      *v6 = v11;
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  if ( v12 )
  {
LABEL_9:
    if ( v11 )
    {
      v17 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v18 = *(_DWORD *)processTableLookasideList - 1;
      if ( v17 < *(_DWORD *)processTableLookasideList )
        v18 = v17;
      v19 = v18;
      v20 = *((_QWORD *)processTableLookasideList + 4);
      v21 = *(_QWORD *)(v20 + 8 * v19);
      if ( !*(_BYTE *)(v21 + 112) )
        PplpLazyInitializeLookasideList((__int64)processTableLookasideList, *(_QWORD *)(v20 + 8 * v19));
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
    }
    if ( v12 )
      WfpReportError(v12, (int)"WfpAleInsertProcessInformation");
  }
  return v12;
}
