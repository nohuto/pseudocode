/*
 * XREFs of ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x1800974F8
 * Callers:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x180097208 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall CImmersiveSettingsCache::s_GetRegBool(
        const wchar_t *pszKey,
        const wchar_t *pszName,
        bool fDefault,
        bool fValueInverted)
{
  int fValue; // [rsp+58h] [rbp+20h] BYREF

  if ( SHRegGetBOOLWithREGSAM((HKEY__ *)0xFFFFFFFF80000001LL, pszKey, pszName, 0, &fValue) >= 0 )
    fDefault = fValue != 0;
  if ( fValueInverted )
    return !fDefault;
  else
    return fDefault;
}
