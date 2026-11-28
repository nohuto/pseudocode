/*
 * XREFs of ?IsCredentialReset@@YA_NXZ @ 0x18001E9E4
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000D0DC (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E9BC (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180246440 (-ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18025C06C (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall IsCredentialReset()
{
  int fCredentialReset; // [rsp+40h] [rbp+8h] BYREF

  fCredentialReset = 0;
  SHRegGetBOOLWithREGSAM(
    (HKEY__ *)0xFFFFFFFF80000002LL,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
    L"LaunchCflScenario",
    0,
    &fCredentialReset);
  return fCredentialReset != 0;
}
