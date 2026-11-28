/*
 * XREFs of CortanaHelpers::AllowCortanaAboveLock_0 @ 0x1803FE220
 * Callers:
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18004F290 (-Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18004F390 (-Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x18004FA28 (-ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy_0 @ 0x1803FE2A0 (CortanaHelpers--AllowCortanaAboveLockByEnterprisePolicy_0.c)
 */

bool CortanaHelpers::AllowCortanaAboveLock_0()
{
  char v0; // bl
  int BOOLWithREGSAM; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( IsPPIEdition() || !(unsigned __int8)CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy_0() )
    return 0;
  v4 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     (const WCHAR *)L"Software\\Microsoft\\Speech_OneCore\\Preferences",
                     (const WCHAR *)L"VoiceActivationEnableAboveLockscreen",
                     0,
                     &v4);
  if ( BOOLWithREGSAM >= 0 )
    return v4 != 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x29,
    (__int64)"shell\\twinui\\common\\inc\\cortanahelpers.h",
    (const char *)(unsigned int)BOOLWithREGSAM);
  return v0;
}
