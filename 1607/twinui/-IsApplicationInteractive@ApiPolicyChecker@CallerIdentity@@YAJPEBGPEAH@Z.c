/*
 * XREFs of ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180591A50
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180591868 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 * Callees:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1800264C4 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ??$_ForEachApplicationByAppID@V_lambda_35ed9dccb96bd88aee62e7100cc96362_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_35ed9dccb96bd88aee62e7100cc96362_@@@Z @ 0x1805912C8 (--$_ForEachApplicationByAppID@V_lambda_35ed9dccb96bd88aee62e7100cc96362_@@@ApiPolicyChecker@Call.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsApplicationInteractive(
        struct IUnknown *this,
        unsigned __int16 *a2,
        int *a3)
{
  int v5; // edi
  int *v6; // r8
  unsigned __int16 *v8; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 0;
  v8 = a2;
  v5 = CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID<_lambda_35ed9dccb96bd88aee62e7100cc96362_>(
         this,
         &v8);
  if ( v5 >= 0
    && !*(_DWORD *)a2
    && (int)CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
              (CallerIdentity::ApiPolicyChecker *)this,
              (unsigned __int16 *)&v8,
              v6) >= 0 )
  {
    *(_DWORD *)a2 = (_DWORD)v8;
  }
  return (unsigned int)v5;
}
