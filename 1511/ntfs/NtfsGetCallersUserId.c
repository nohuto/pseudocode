/*
 * XREFs of NtfsGetCallersUserId @ 0x1C01B0628
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00E1190 (NtfsOpenAttribute.c)
 *     NtfsGatherAllocationInformation @ 0x1C00EBDE4 (NtfsGatherAllocationInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetOwnerId @ 0x1C0112254 (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsGetCallersUserId(__int64 a1)
{
  PACCESS_TOKEN PrimaryToken; // rcx
  unsigned int OwnerId; // ebx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+68h] [rbp+10h]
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
      NtfsStatusTraceAndDebugInternal(a1, v6, 2758534);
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
