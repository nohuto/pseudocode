/*
 * XREFs of NtfsGetCallersUserId @ 0x1C01DEB98
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsGatherAllocationInformation @ 0x1C0117E9C (NtfsGatherAllocationInformation.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C78E4 (NtfsFindFilesOwnedBySid.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetOwnerId @ 0x1C011B610 (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsGetCallersUserId(__int64 a1)
{
  PACCESS_TOKEN PrimaryToken; // rcx
  unsigned int OwnerId; // ebx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-28h] BYREF
  NTSTATUS v6; // [rsp+68h] [rbp+10h]
  PVOID TokenInformation; // [rsp+70h] [rbp+18h] BYREF

  TokenInformation = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
    PrimaryToken = SubjectContext.ClientToken;
  v6 = SeQueryInformationToken(PrimaryToken, TokenOwner, &TokenInformation);
  if ( v6 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v6, 2758534LL);
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 2758534LL);
  }
  OwnerId = NtfsGetOwnerId(a1, *(PSID *)TokenInformation, 0, 0LL);
  if ( !OwnerId )
    OwnerId = 1;
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  SeReleaseSubjectContext(&SubjectContext);
  return OwnerId;
}
