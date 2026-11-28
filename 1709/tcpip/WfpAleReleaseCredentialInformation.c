/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C0012070
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C003B220 (WfpAlepEndpointCleanup.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00AB05C (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C015A480 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAleFreeCredentialInformation @ 0x1C0012428 (WfpAleFreeCredentialInformation.c)
 */

__int64 __fastcall WfpAleReleaseCredentialInformation(volatile signed __int32 *ListEntry)
{
  __int64 result; // rax
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  result = (unsigned int)_InterlockedExchangeAdd(ListEntry, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
    if ( !*ListEntry )
    {
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(ListEntry + 16), 0LL);
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(ListEntry + 22), 0LL);
      WfpAleFreeCredentialInformation((PSLIST_ENTRY)ListEntry);
    }
    return WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
  }
  return result;
}
