/*
 * XREFs of ??$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1400653E8
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400268E0 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x140044FC4 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400461F8 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 */

LSTATUS __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<24,bool>(char a1)
{
  LSTATUS result; // eax
  char v2; // [rsp+50h] [rbp+8h] BYREF
  int v3; // [rsp+58h] [rbp+10h] BYREF
  DWORD v4; // [rsp+60h] [rbp+18h] BYREF

  v2 = a1;
  v3 = 0;
  v4 = 4;
  result = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\DesktopSwitchForOOBEHealth",
             L"AnyoneReadDesktopSwitch",
             0x10u,
             0LL,
             &v3,
             &v4);
  if ( result || !v3 )
  {
    v2 = 1;
    OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
      (struct OOBE::Health::details::HealthInfoHeader *)byte_140097140,
      byte_140097159,
      &v2);
    return OOBE::Health::details::OOBEScenarioEvents::Evaluate((OOBE::Health::details::OOBEScenarioEvents *)byte_140097140);
  }
  return result;
}
