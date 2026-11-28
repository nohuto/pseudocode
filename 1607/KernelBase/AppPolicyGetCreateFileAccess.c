/*
 * XREFs of AppPolicyGetCreateFileAccess @ 0x1800B8B40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1800688D0 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

LONG __stdcall AppPolicyGetCreateFileAccess(HANDLE processToken, AppPolicyCreateFileAccess *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h]

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyCreateFileAccess_Full;
  result = GetAppModelPolicy();
  if ( !result )
  {
    if ( v4 == 655360 )
    {
      *policy = AppPolicyCreateFileAccess_Full;
    }
    else if ( v4 == 655361 )
    {
      *policy = AppPolicyCreateFileAccess_Limited;
    }
    else
    {
      return 1168;
    }
  }
  return result;
}
