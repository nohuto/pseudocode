/*
 * XREFs of ?get_IsEnabled@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1802056C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x180274FE8 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Start::StartMoreTilesEnabled::get_IsEnabled(
        SystemSettings::Start::StartMoreTilesEnabled *this,
        bool *a2)
{
  *a2 = !LauncherPolicy::IsLauncherCustomizationDisabledPolicySet(this);
  return 0LL;
}
