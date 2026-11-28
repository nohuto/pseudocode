/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x1C0083024
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C007630C (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleFreeCredentialInformation @ 0x1C0076E8C (WfpAleFreeCredentialInformation.c)
 *     WfpUpdateHash @ 0x1C00832D0 (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpAlepLookupCredentialInformation @ 0x1C0083550 (WfpAlepLookupCredentialInformation.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAlepCopyCredentialData @ 0x1C00836B8 (WfpAlepCopyCredentialData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     WfpHashtableRemove @ 0x1C0157B9C (WfpHashtableRemove.c)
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
  PSLIST_ENTRY *v7; // r13
  __int64 v12; // rbx
  PSLIST_ENTRY v13; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdi
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF

  v7 = a7;
  v19 = 0LL;
  v20 = 0LL;
  ListEntry = 0LL;
  *a7 = 0LL;
  WfpUpdateHash(pszSrc, Length, &v19);
  WfpUpdateHash(a3, (unsigned int)a4, &v19);
  v19 <<= gAleNumHashEntryBits;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &a7);
  v12 = WfpAlepLookupCredentialInformation(pszSrc, Length, a3, a4, a5, a6, (__int64)&v19, (__int64)&ListEntry);
  if ( (_DWORD)v12 != -1073741275 )
  {
    v13 = ListEntry;
LABEL_12:
    if ( !v12 )
      goto LABEL_13;
    goto LABEL_15;
  }
  v12 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &ListEntry);
  if ( v12 )
  {
    v13 = ListEntry;
    goto LABEL_15;
  }
  v13 = ListEntry;
  memset(ListEntry, 0, 0x70uLL);
  v12 = WfpAlepCopyCredentialData(pszSrc, a5, a6, (__int64)v13);
  if ( !(unsigned int)EvaluateCurrentState(&g_Feature_4020473146_62895845_FeatureDescriptorDetails) || !v12 )
  {
    v13[5].Next = (_SLIST_ENTRY *)v19;
    v13 = ListEntry;
    v14 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&ListEntry[4];
    *((_QWORD *)&ListEntry[3].Next + 1) = _InterlockedIncrement64(&credentialHandleValue);
    v12 = WfpHashtableInsert(&gAleMasterHashTable, v14);
    if ( !v12 )
    {
      WfpUpdateHash(&v13[3].Next + 1, 8LL, &v20);
      v20 = (v20 << gAleNumHashEntryBits) | 1;
      *((_QWORD *)&v13[6].Next + 1) = v20;
      v12 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(&v13[5].Next + 1));
      if ( (unsigned int)EvaluateCurrentState(&g_Feature_4020473146_62895845_FeatureDescriptorDetails) )
      {
        if ( !v12 )
        {
LABEL_13:
          *v7 = v13;
          _InterlockedIncrement((volatile signed __int32 *)v13);
          goto LABEL_25;
        }
        WfpHashtableRemove(&gAleMasterHashTable, &v13[4]);
      }
      if ( !v12 )
        goto LABEL_12;
    }
  }
LABEL_15:
  if ( v13 )
  {
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_4020473146_62895845_FeatureDescriptorDetails) )
    {
      WfpAleFreeCredentialInformation(v13);
    }
    else
    {
      v15 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v15 >= *(_DWORD *)credentialInformationPPLookasideList )
        v15 = (unsigned int)(*(_DWORD *)credentialInformationPPLookasideList - 1);
      v16 = *(_QWORD *)(*((_QWORD *)credentialInformationPPLookasideList + 4) + 8 * v15);
      if ( !*(_BYTE *)(v16 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)credentialInformationPPLookasideList,
          *(_QWORD *)(*((_QWORD *)credentialInformationPPLookasideList + 4) + 8 * v15));
      ++*(_DWORD *)(v16 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v16) < *(_WORD *)(v16 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v16, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v16 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v16 + 56))(ListEntry, v16);
      }
    }
  }
LABEL_25:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &a7);
  if ( v12 )
    WfpReportError(v12, "WfpAleInsertCredentialInformation");
  return v12;
}
