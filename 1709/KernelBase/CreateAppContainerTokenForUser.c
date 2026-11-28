/*
 * XREFs of CreateAppContainerTokenForUser @ 0x1800879D0
 * Callers:
 *     <none>
 * Callees:
 *     BasepCreateLowBox @ 0x18000C680 (BasepCreateLowBox.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     ImpersonateLoggedOnUser @ 0x180064E40 (ImpersonateLoggedOnUser.c)
 *     RevertToSelf @ 0x1800651E0 (RevertToSelf.c)
 */

__int64 __fastcall CreateAppContainerTokenForUser(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  int LowBox; // edi

  if ( TokenHandle && !ImpersonateLoggedOnUser(TokenHandle) )
    return 0LL;
  LowBox = BasepCreateLowBox(TokenHandle, a2, a3);
  if ( TokenHandle )
    RevertToSelf();
  if ( LowBox < 0 )
  {
    BaseSetLastNTError(LowBox);
    return 0LL;
  }
  return 1LL;
}
