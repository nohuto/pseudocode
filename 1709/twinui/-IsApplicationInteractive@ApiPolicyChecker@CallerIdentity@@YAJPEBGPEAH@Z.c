/*
 * XREFs of ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804904F4
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804901D8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 * Callees:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_08e0ad7d3f542f4c585566fc1a529b01___ @ 0x18048FD48 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_08e0ad7d3f542f4c585566fc1a5.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804903B0 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsApplicationInteractive(
        const wchar_t *pszAppId,
        int *pfInteractive)
{
  int v4; // edi
  CallerIdentity::ApiPolicyChecker::IsApplicationInteractive::__l2::<lambda_08e0ad7d3f542f4c585566fc1a529b01> fBeingDebugged; // [rsp+38h] [rbp+10h] OVERLAPPED BYREF

  *pfInteractive = 0;
  fBeingDebugged.pfInteractive = pfInteractive;
  v4 = CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_08e0ad7d3f542f4c585566fc1a529b01___(
         pszAppId,
         &fBeingDebugged);
  if ( v4 >= 0
    && !*pfInteractive
    && (int)CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(pszAppId, (int *)&fBeingDebugged) >= 0 )
  {
    *pfInteractive = (int)fBeingDebugged.pfInteractive;
  }
  return (unsigned int)v4;
}
