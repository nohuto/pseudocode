/*
 * XREFs of ??$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x140044A08
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400108D0 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x140044DF0 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x140044FC4 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400461F8 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 */

LSTATUS __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<12,long>(int a1)
{
  LSTATUS result; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5[6]; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+68h] [rbp+10h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  DWORD v8; // [rsp+78h] [rbp+20h] BYREF

  v7 = 0;
  v8 = 4;
  result = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\DesktopSwitchForOOBEHealth",
             L"AnyoneReadDesktopSwitch",
             0x10u,
             0LL,
             &v7,
             &v8);
  if ( result || !v7 )
  {
    v5[0] = a1;
    LOBYTE(v6) = a1 < 0;
    OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>((struct OOBE::Health::details::HealthInfoHeader *)byte_140097070);
    v6 = dword_1400970CC + 1;
    OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(v3, &dword_1400970CC, &v6);
    if ( a1 < 0 )
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(v4, &unk_1400970C8, v5);
    return OOBE::Health::details::OOBEScenarioEvents::Evaluate((OOBE::Health::details::OOBEScenarioEvents *)byte_140097070);
  }
  return result;
}
