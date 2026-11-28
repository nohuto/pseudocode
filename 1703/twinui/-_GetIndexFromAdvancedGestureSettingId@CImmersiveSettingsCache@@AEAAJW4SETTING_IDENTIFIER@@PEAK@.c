/*
 * XREFs of ?_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180184998
 * Callers:
 *     ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x1803D7A60 (-GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::_GetIndexFromAdvancedGestureSettingId(
        CImmersiveSettingsCache *this,
        SETTING_IDENTIFIER id,
        unsigned int *pdwIdx)
{
  if ( (unsigned int)(id - 13) > 0x13 )
    return 2147500037LL;
  *pdwIdx = id - 13;
  return 0LL;
}
