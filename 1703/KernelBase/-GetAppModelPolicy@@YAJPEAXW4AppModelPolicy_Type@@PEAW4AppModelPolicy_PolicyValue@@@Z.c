/*
 * XREFs of ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x18006D1A8
 * Callers:
 *     AppPolicyGetLifecycleManagement @ 0x18006CF60 (AppPolicyGetLifecycleManagement.c)
 *     AppPolicyGetMediaFoundationCodecLoading @ 0x18006CFC0 (AppPolicyGetMediaFoundationCodecLoading.c)
 *     AppPolicyGetThreadInitializationType @ 0x18006D020 (AppPolicyGetThreadInitializationType.c)
 *     AppPolicyGetWindowingModel @ 0x18006D080 (AppPolicyGetWindowingModel.c)
 *     AppPolicyGetClrCompat @ 0x18006D0E0 (AppPolicyGetClrCompat.c)
 *     AppPolicyGetProcessTerminationMethod @ 0x18006D150 (AppPolicyGetProcessTerminationMethod.c)
 *     AppPolicyGetCreateFileAccess @ 0x1800CA5D0 (AppPolicyGetCreateFileAccess.c)
 *     AppPolicyGetShowDeveloperDiagnostic @ 0x1800CA630 (AppPolicyGetShowDeveloperDiagnostic.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18006B684 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

__int64 __fastcall GetAppModelPolicy(void *a1, int a2, _DWORD *a3)
{
  int Policy_Internal; // ecx
  __int64 result; // rax
  _PS_PKG_CLAIM v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v6; // [rsp+68h] [rbp+20h] BYREF

  Policy_Internal = AppModelPolicy_GetPolicy_Internal(a1, a2, a3, &v5, &v6);
  result = 0LL;
  if ( Policy_Internal < 0 )
  {
    result = (unsigned __int16)Policy_Internal;
    if ( (Policy_Internal & 0x1FFF0000) != 0x70000 )
      return (unsigned int)Policy_Internal;
  }
  return result;
}
