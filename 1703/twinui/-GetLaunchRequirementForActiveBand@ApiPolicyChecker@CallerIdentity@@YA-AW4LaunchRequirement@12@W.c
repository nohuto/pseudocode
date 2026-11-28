/*
 * XREFs of ?GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YA?AW4LaunchRequirement@12@W4ZBID@@@Z @ 0x1804C7038
 * Callers:
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1804C7468 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 * Callees:
 *     IsGetThreadDesktopPresent @ 0x180125030 (IsGetThreadDesktopPresent.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::GetLaunchRequirementForActiveBand(int zbidActive)
{
  int v1; // ebx
  __int64 result; // rax
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rax
  int fReceivesUserInput; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( zbidActive > 13 )
  {
    if ( zbidActive != 14 && (zbidActive == 15 || zbidActive != 16 && zbidActive <= 18) )
      return 2LL;
    return 0LL;
  }
  if ( zbidActive >= 12 )
    return 2LL;
  if ( zbidActive )
  {
    result = 1LL;
    if ( zbidActive == 1 )
      return result;
    if ( zbidActive > 1 )
    {
      if ( zbidActive > 4 )
      {
        if ( zbidActive == 8 )
          return result;
        return 0LL;
      }
      return 2LL;
    }
    return 0LL;
  }
  fReceivesUserInput = 0;
  if ( IsGetThreadDesktopPresent() && IsGetThreadDesktopPresent() )
  {
    CurrentThreadId = GetCurrentThreadId();
    ThreadDesktop = GetThreadDesktop(CurrentThreadId);
    if ( !ThreadDesktop || GetUserObjectInformationW(ThreadDesktop, 6, &fReceivesUserInput, 4u, 0LL) )
      v1 = fReceivesUserInput;
  }
  else
  {
    v1 = 1;
  }
  return v1 != 0 ? 2 : 0;
}
