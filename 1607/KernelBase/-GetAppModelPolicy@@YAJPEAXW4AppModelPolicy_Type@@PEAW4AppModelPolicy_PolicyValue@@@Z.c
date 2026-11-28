/*
 * XREFs of ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1800688D0
 * Callers:
 *     AppPolicyGetWindowingModel @ 0x180007060 (AppPolicyGetWindowingModel.c)
 *     AppPolicyGetLifecycleManagement @ 0x1800070C0 (AppPolicyGetLifecycleManagement.c)
 *     AppPolicyGetThreadInitializationType @ 0x180068740 (AppPolicyGetThreadInitializationType.c)
 *     AppPolicyGetMediaFoundationCodecLoading @ 0x1800687A0 (AppPolicyGetMediaFoundationCodecLoading.c)
 *     AppPolicyGetClrCompat @ 0x180068800 (AppPolicyGetClrCompat.c)
 *     AppPolicyGetProcessTerminationMethod @ 0x180068870 (AppPolicyGetProcessTerminationMethod.c)
 *     AppPolicyGetCreateFileAccess @ 0x1800B8B40 (AppPolicyGetCreateFileAccess.c)
 *     AppPolicyGetShowDeveloperDiagnostic @ 0x1800B8BA0 (AppPolicyGetShowDeveloperDiagnostic.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1800688F8 (-AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 */

__int64 GetAppModelPolicy()
{
  signed int Policy; // ecx
  __int64 result; // rax

  Policy = AppModelPolicy_GetPolicy();
  result = 0LL;
  if ( Policy < 0 )
    return Win32FromResult(Policy);
  return result;
}
