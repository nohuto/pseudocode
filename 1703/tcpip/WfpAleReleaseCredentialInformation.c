/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C009E458
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0146064 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0150384 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     WfpAleFreeCredentialInformation @ 0x1C009EBFC (WfpAleFreeCredentialInformation.c)
 */

void __fastcall WfpAleReleaseCredentialInformation(PSLIST_ENTRY ListEntry)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)ListEntry, 0xFFFFFFFF) == 1 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
    if ( !LODWORD(ListEntry->Next) )
    {
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&ListEntry[4], 0LL);
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(&ListEntry[5].Next + 1), 0LL);
      WfpAleFreeCredentialInformation(ListEntry);
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
  }
}
