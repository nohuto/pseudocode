/*
 * XREFs of ?get_IsEnabled@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023AC10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ @ 0x1802E2330 (-IsLauncherCustomizationDisabledPolicySet@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Start::StartMoreTilesEnabled::get_IsEnabled(
        SystemSettings::Start::StartMoreTilesEnabled *this,
        bool *a2)
{
  *a2 = !LauncherPolicy::IsLauncherCustomizationDisabledPolicySet(this);
  return 0LL;
}
