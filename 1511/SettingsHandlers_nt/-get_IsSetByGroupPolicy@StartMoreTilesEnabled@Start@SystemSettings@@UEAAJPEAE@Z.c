/*
 * XREFs of ?get_IsSetByGroupPolicy@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z @ 0x180205800
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x180274FE8 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Start::StartMoreTilesEnabled::get_IsSetByGroupPolicy(
        SystemSettings::Start::StartMoreTilesEnabled *this,
        unsigned __int8 *a2)
{
  *a2 = LauncherPolicy::IsLauncherCustomizationDisabledPolicySet(this);
  return 0LL;
}
