/*
 * XREFs of RevertToSelf @ 0x18005EA00
 * Callers:
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 *     CreateAppContainerTokenForUser @ 0x180089100 (CreateAppContainerTokenForUser.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall RevertToSelf()
{
  int v0; // eax
  __int64 ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  ThreadInformation = 0LL;
  v0 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  if ( v0 >= 0 )
    return 1;
  BaseSetLastNTError(v0);
  return 0;
}
