/*
 * XREFs of ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180591C80
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180102D50 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1802B68B4 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1804AF06C (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180163BE8 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     ??$_ForEachApplicationByAppID@V_lambda_76bc652e3a6aa6f7815d7a152a48af1f_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_76bc652e3a6aa6f7815d7a152a48af1f_@@@Z @ 0x1805914AC (--$_ForEachApplicationByAppID@V_lambda_76bc652e3a6aa6f7815d7a152a48af1f_@@@ApiPolicyChecker@Call.c)
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180591868 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YA?AW4LaunchRequirement@12@W4ZBID@@@Z @ 0x180591988 (-GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YA-AW4LaunchRequirement@12@W.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
        struct IUnknown *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  HWND ForegroundWindow; // rax
  int *v5; // rbp
  int LaunchRequirementForActiveBand; // ebx
  const unsigned __int16 *v7; // rdx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v11 = 0;
  ForegroundWindow = GetForegroundWindow();
  v5 = (int *)ForegroundWindow;
  if ( ForegroundWindow )
    GetWindowBand(ForegroundWindow, &v11);
  LaunchRequirementForActiveBand = CallerIdentity::ApiPolicyChecker::GetLaunchRequirementForActiveBand(v11);
  if ( CallerIdentity::IsShellExperienceAppId((LPCWCH)this, v7) )
    LaunchRequirementForActiveBand = 1;
  if ( !CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(
          LaunchRequirementForActiveBand,
          (CallerIdentity::ApiPolicyChecker *)this,
          v5) )
    return (unsigned int)-2147024891;
  v10 = 0;
  v9[1] = &v10;
  v9[0] = this;
  CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID<_lambda_76bc652e3a6aa6f7815d7a152a48af1f_>(
    this,
    (__int64)v9);
  if ( v10 )
    return (unsigned int)-2147024891;
  return v2;
}
