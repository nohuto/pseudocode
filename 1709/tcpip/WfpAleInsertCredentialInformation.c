/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x1C00B2A80
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0012698 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpAlepLookupCredentialInformation @ 0x1C00B2CC0 (WfpAlepLookupCredentialInformation.c)
 *     WfpAlepCopyCredentialData @ 0x1C00B2DF8 (WfpAlepCopyCredentialData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall WfpAleInsertCredentialInformation(
        wchar_t *pszSrc,
        SIZE_T Length,
        void *a3,
        SIZE_T a4,
        wchar_t *a5,
        SIZE_T a6,
        PSLIST_ENTRY *a7)
{
  PSLIST_ENTRY *v7; // r14
  __int64 v12; // rdi
  __int64 v13; // rax
  PSLIST_ENTRY v14; // rbx
  PSLIST_ENTRY v15; // rdx
  unsigned int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF

  v7 = a7;
  v22 = 0LL;
  v23 = 0LL;
  ListEntry = 0LL;
  *a7 = 0LL;
  WfpUpdateHash(pszSrc, Length, &v22);
  WfpUpdateHash(a3, (unsigned int)a4, &v22);
  v22 <<= gAleNumHashEntryBits;
  WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a7);
  v12 = WfpAlepLookupCredentialInformation(pszSrc, Length, a3, a4, a5, a6, (__int64)&v22, (__int64)&ListEntry);
  if ( (_DWORD)v12 == -1073741275 )
  {
    v13 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &ListEntry);
    v14 = ListEntry;
    v12 = v13;
    if ( v13 )
      goto LABEL_11;
    memset(ListEntry, 0, 0x70uLL);
    WfpAlepCopyCredentialData(pszSrc, a5, a6, (__int64)v14);
    v14[5].Next = (_SLIST_ENTRY *)v22;
    v14 = ListEntry;
    v15 = ListEntry + 4;
    *((_QWORD *)&ListEntry[3].Next + 1) = _InterlockedIncrement64(&credentialHandleValue);
    v12 = WfpHashtableInsert(&gAleMasterHashTable, v15);
    if ( v12 )
      goto LABEL_11;
    WfpUpdateHash(&v14[3].Next + 1, 8LL, &v23);
    v23 = (v23 << gAleNumHashEntryBits) | 1;
    *((_QWORD *)&v14[6].Next + 1) = v23;
    v12 = WfpHashtableInsert(&gAleMasterHashTable, &v14[5].Next + 1);
    if ( v12 )
      goto LABEL_11;
  }
  else
  {
    v14 = ListEntry;
  }
  if ( !v12 )
  {
    *v7 = v14;
    _InterlockedIncrement((volatile signed __int32 *)v14);
    goto LABEL_7;
  }
LABEL_11:
  if ( v14 )
  {
    v17 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v18 = *((_QWORD *)credentialInformationPPLookasideList + 4);
    v19 = (unsigned int)(*(_DWORD *)credentialInformationPPLookasideList - 1);
    if ( v17 < *(_DWORD *)credentialInformationPPLookasideList )
      v19 = v17;
    v20 = *(_QWORD *)(v18 + 8 * v19);
    if ( !*(_BYTE *)(v20 + 112) )
      PplpLazyInitializeLookasideList((__int64)credentialInformationPPLookasideList, *(_QWORD *)(v18 + 8 * v19));
    ++*(_DWORD *)(v20 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v20) < *(_WORD *)(v20 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v20, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v20 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v20 + 56))(ListEntry, v20);
    }
  }
LABEL_7:
  WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a7);
  if ( v12 )
    WfpReportError(v12, (int)"WfpAleInsertCredentialInformation");
  return v12;
}
