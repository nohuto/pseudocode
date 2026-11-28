/*
 * XREFs of ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x18009BE1C
 * Callers:
 *     ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180024350 (-Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z @ 0x180069C40 (-IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV-$shared_ptr@UAppUsageData.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1804C7468 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x1804C7E14 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

bool __fastcall CallerIdentity::IsShellExperienceAppId(const wchar_t *callerAppId)
{
  bool result; // al
  __int64 v3; // rbx
  const wchar_t *c_rgAllowedCallers[6]; // [rsp+30h] [rbp-48h]

  c_rgAllowedCallers[0] = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  c_rgAllowedCallers[1] = L"Microsoft.Cortana_8wekyb3d8bbwe!CortanaUI";
  c_rgAllowedCallers[2] = L"Microsoft.Cortana_8wekyb3d8bbwe!CortanaUnitTests";
  c_rgAllowedCallers[3] = L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI";
  c_rgAllowedCallers[4] = L"5b04b775-356b-4aa0-aaf8-6491ffea5602_6f5w9sgpe6vgt!WP";
  c_rgAllowedCallers[5] = L"StartAppVS_xbqbv2ksdy6ng!App";
  result = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 6 )
      break;
    result = CompareStringOrdinal(c_rgAllowedCallers[v3], -1, callerAppId, -1, 1) == 2;
    v3 = (unsigned int)(v3 + 1);
  }
  while ( !result );
  return result;
}
