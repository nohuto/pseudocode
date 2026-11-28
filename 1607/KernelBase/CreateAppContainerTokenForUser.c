/*
 * XREFs of CreateAppContainerTokenForUser @ 0x1800C6D30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     RevertToSelf @ 0x18005CDF0 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x180064090 (ImpersonateLoggedOnUser.c)
 *     BasepCreateLowBox @ 0x18006D1F8 (BasepCreateLowBox.c)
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
