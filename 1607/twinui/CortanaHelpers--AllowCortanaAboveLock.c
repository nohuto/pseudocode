/*
 * XREFs of CortanaHelpers::AllowCortanaAboveLock @ 0x18003B138
 * Callers:
 *     CortanaHelpers::AllowCortanaAttractModeAboveLock @ 0x18003AF5C (CortanaHelpers--AllowCortanaAttractModeAboveLock.c)
 *     ?_OnWindowSizeChangeHandled@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4A00 (-_OnWindowSizeChangeHandled@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy @ 0x18003B1A4 (CortanaHelpers--AllowCortanaAboveLockByEnterprisePolicy.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool CortanaHelpers::AllowCortanaAboveLock()
{
  char v0; // bl
  int BOOLWithREGSAM; // eax
  int v3; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( IsPPIEdition() || !(unsigned __int8)CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy() )
    return 0;
  v5 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Speech_OneCore\\Preferences",
                     L"VoiceActivationEnableAboveLockscreen",
                     0,
                     &v5);
  if ( BOOLWithREGSAM >= 0 )
    return v5 != 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x29,
    (unsigned int)"shell\\twinui\\common\\inc\\cortanahelpers.h",
    (const char *)(unsigned int)BOOLWithREGSAM,
    v3);
  return v0;
}
