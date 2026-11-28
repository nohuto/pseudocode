/*
 * XREFs of ?OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1804BF720
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x18026DDA4 (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 */

__int64 __fastcall CImmersiveSettingsCache::OnSettingChanged(__int64 a1, int a2)
{
  CImmersiveSettingsCache::_OnSettingChanged(a1 - 80, a2, 1);
  return 0LL;
}
