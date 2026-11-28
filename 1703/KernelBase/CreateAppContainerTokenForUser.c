/*
 * XREFs of CreateAppContainerTokenForUser @ 0x180089100
 * Callers:
 *     <none>
 * Callees:
 *     BasepCreateLowBox @ 0x180008930 (BasepCreateLowBox.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     RevertToSelf @ 0x18005EA00 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x18005EAF0 (ImpersonateLoggedOnUser.c)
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
