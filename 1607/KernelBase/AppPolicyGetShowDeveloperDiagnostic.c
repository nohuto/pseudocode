/*
 * XREFs of AppPolicyGetShowDeveloperDiagnostic @ 0x1800B8BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1800688D0 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

LONG __stdcall AppPolicyGetShowDeveloperDiagnostic(HANDLE processToken, AppPolicyShowDeveloperDiagnostic *policy)
{
  LONG result; // eax
  int v4; // [rsp+30h] [rbp+8h]

  if ( !processToken || !policy )
    return 87;
  *policy = AppPolicyShowDeveloperDiagnostic_None;
  result = GetAppModelPolicy();
  if ( !result )
  {
    if ( v4 == 589824 )
    {
      *policy = AppPolicyShowDeveloperDiagnostic_ShowUI;
    }
    else if ( v4 == 589825 )
    {
      *policy = AppPolicyShowDeveloperDiagnostic_None;
    }
    else
    {
      return 1168;
    }
  }
  return result;
}
