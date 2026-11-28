/*
 * XREFs of NtfsGetCallersUserId @ 0x1C01ACBA0
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 *     NtfsGatherAllocationInformation @ 0x1C00F77F8 (NtfsGatherAllocationInformation.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01960E0 (NtfsFindFilesOwnedBySid.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsGetCallersUserId(__int64 a1)
{
  PACCESS_TOKEN PrimaryToken; // rdi
  NTSTATUS v3; // eax
  unsigned int OwnerId; // ebx
  unsigned __int32 v6; // [rsp+30h] [rbp-38h]
  NTSTATUS v7; // [rsp+30h] [rbp-38h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-30h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF
  PVOID TokenInformation; // [rsp+80h] [rbp+18h] BYREF

  P = 0LL;
  TokenInformation = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
    PrimaryToken = SubjectContext.ClientToken;
  v3 = SeQueryInformationToken(PrimaryToken, TokenImpersonationLevel, &TokenInformation);
  v6 = v3;
  if ( v3 < 0 )
  {
    if ( v3 == -1073741821 )
      v3 = 0;
  }
  else
  {
    if ( *(int *)TokenInformation >= 2 )
      goto LABEL_9;
    v3 = -1073741659;
  }
  v6 = v3;
LABEL_9:
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v6, 2758757LL);
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 2758757LL);
  }
  v7 = SeQueryInformationToken(PrimaryToken, TokenOwner, &P);
  if ( v7 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v7, 2758764LL);
    NtfsRaiseStatusInternal(a1, v7, 0, 0, 2758764LL);
  }
  OwnerId = NtfsGetOwnerId(a1, *(PSID *)P, 0, 0LL);
  if ( !OwnerId )
    OwnerId = 1;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return OwnerId;
}
