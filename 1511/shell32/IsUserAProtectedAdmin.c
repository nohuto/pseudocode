/*
 * XREFs of IsUserAProtectedAdmin @ 0x18050BFA4
 * Callers:
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180456B40 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180457694 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     SHTestTokenMembership @ 0x1800D8060 (SHTestTokenMembership.c)
 */

__int64 IsUserAProtectedAdmin()
{
  unsigned int v0; // ebx
  HANDLE CurrentProcess; // rax
  DWORD ReturnLength; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenInformation; // [rsp+48h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    ReturnLength = 0;
    TokenInformation = 0LL;
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) )
    {
      v0 = SHTestTokenMembership(TokenInformation, 0x220u);
      CloseHandle(TokenInformation);
    }
    CloseHandle(TokenHandle);
  }
  return v0;
}
