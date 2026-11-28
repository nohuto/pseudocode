/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x1C009E4D4
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0058364 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C009E6B4 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpAlepLookupCredentialInformation @ 0x1C009E714 (WfpAlepLookupCredentialInformation.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     WfpAlepCopyCredentialData @ 0x1C009E8B4 (WfpAlepCopyCredentialData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
  __int64 v17; // rax
  __int64 v18; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF

  v7 = a7;
  v20 = 0LL;
  v21 = 0LL;
  ListEntry = 0LL;
  *a7 = 0LL;
  WfpUpdateHash(pszSrc, Length, &v20);
  WfpUpdateHash(a3, (unsigned int)a4, &v20);
  v20 <<= gAleNumHashEntryBits;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &a7);
  v12 = WfpAlepLookupCredentialInformation(pszSrc, Length, a3, a4, a5, a6, (__int64)&v20, (__int64)&ListEntry);
  if ( (_DWORD)v12 == -1073741275 )
  {
    v13 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &ListEntry);
    v14 = ListEntry;
    v12 = v13;
    if ( v13 )
      goto LABEL_11;
    memset(ListEntry, 0, 0x70uLL);
    WfpAlepCopyCredentialData(pszSrc, a5, a6, (__int64)v14);
    v14[5].Next = (_SLIST_ENTRY *)v20;
    v14 = ListEntry;
    v15 = ListEntry + 4;
    *((_QWORD *)&ListEntry[3].Next + 1) = _InterlockedIncrement64(&credentialHandleValue);
    v12 = WfpHashtableInsert(&gAleMasterHashTable, v15);
    if ( v12 )
      goto LABEL_11;
    WfpUpdateHash(&v14[3].Next + 1, 8LL, &v21);
    v21 = (v21 << gAleNumHashEntryBits) | 1;
    *((_QWORD *)&v14[6].Next + 1) = v21;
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
    v17 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v17 >= *(_DWORD *)credentialInformationPPLookasideList )
      v17 = (unsigned int)(*(_DWORD *)credentialInformationPPLookasideList - 1);
    v18 = *(_QWORD *)(*((_QWORD *)credentialInformationPPLookasideList + 4) + 8 * v17);
    if ( !*(_BYTE *)(v18 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)credentialInformationPPLookasideList,
        *(_QWORD *)(*((_QWORD *)credentialInformationPPLookasideList + 4) + 8 * v17));
    ++*(_DWORD *)(v18 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v18 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v18 + 56))(ListEntry, v18);
    }
  }
LABEL_7:
  WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a7);
  if ( v12 )
    WfpReportError(v12, (int)"WfpAleInsertCredentialInformation");
  return v12;
}
