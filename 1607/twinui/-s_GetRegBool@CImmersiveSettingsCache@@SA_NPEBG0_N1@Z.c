/*
 * XREFs of ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x180139E00
 * Callers:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x1801399C0 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall CImmersiveSettingsCache::s_GetRegBool(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        bool a3,
        char a4)
{
  int v8; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, a1, a2, 0, &v8) >= 0 )
    a3 = v8 != 0;
  if ( a4 )
    return !a3;
  else
    return a3;
}
