/*
 * XREFs of RevertToSelf @ 0x1800651E0
 * Callers:
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 *     CreateAppContainerTokenForUser @ 0x1800879D0 (CreateAppContainerTokenForUser.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
