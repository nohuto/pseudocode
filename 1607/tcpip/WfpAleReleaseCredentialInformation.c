/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C0082F88
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C01471C0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0150F24 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpAleDereferenceCredentialInformation @ 0x1C001DA54 (WfpAleDereferenceCredentialInformation.c)
 *     WfpAleFreeCredentialInformation @ 0x1C0076E8C (WfpAleFreeCredentialInformation.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     WfpHashtableRemove @ 0x1C0157B9C (WfpHashtableRemove.c)
 */

__int64 __fastcall WfpAleReleaseCredentialInformation(PSLIST_ENTRY ListEntry)
{
  __int64 result; // rax
  char v3; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)EvaluateCurrentState(&g_Feature_2561046840_63076216_FeatureDescriptorDetails) )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
    if ( WfpAleDereferenceCredentialInformation((volatile signed __int32 *)ListEntry) )
    {
LABEL_6:
      WfpHashtableRemove(&gAleMasterHashTable, &ListEntry[4]);
      WfpHashtableRemove(&gAleMasterHashTable, &ListEntry[5].Next + 1);
      WfpAleFreeCredentialInformation(ListEntry);
    }
  }
  else
  {
    result = WfpAleDereferenceCredentialInformation((volatile signed __int32 *)ListEntry);
    if ( !(_DWORD)result )
      return result;
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
    if ( !LODWORD(ListEntry->Next) )
      goto LABEL_6;
  }
  return WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
}
