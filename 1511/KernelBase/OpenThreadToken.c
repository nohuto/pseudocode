/*
 * XREFs of OpenThreadToken @ 0x18001CA00
 * Callers:
 *     ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180034D68 (-GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18003780C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall OpenThreadToken(HANDLE ThreadHandle, DWORD DesiredAccess, BOOL OpenAsSelf, PHANDLE TokenHandle)
{
  NTSTATUS v4; // eax

  v4 = NtOpenThreadToken(ThreadHandle, DesiredAccess, OpenAsSelf, TokenHandle);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v4);
  return 0;
}
