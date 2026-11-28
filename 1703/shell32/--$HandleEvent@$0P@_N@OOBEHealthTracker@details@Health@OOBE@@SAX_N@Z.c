/*
 * XREFs of ??$HandleEvent@$0P@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x18044D4C0
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x18044ECB4 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x18044D7EC (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x18044D9F0 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x18044E114 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 */

LSTATUS OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,bool>()
{
  LSTATUS result; // eax
  __int64 v1; // rcx
  __int64 v2; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v3; // rcx
  int v4; // [rsp+40h] [rbp-28h] BYREF
  char v5[8]; // [rsp+48h] [rbp-20h] BYREF
  int v6; // [rsp+50h] [rbp-18h] BYREF
  DWORD v7; // [rsp+54h] [rbp-14h] BYREF

  v6 = 0;
  v7 = 4;
  result = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\DesktopSwitchForOOBEHealth",
             L"AnyoneReadDesktopSwitch",
             0x10u,
             0LL,
             &v6,
             &v7);
  if ( result || !v6 )
  {
    v5[0] = 1;
    OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(v1, (char *)&qword_1805EDD51 + 6, v5);
    v4 = DWORD2(xmmword_1805EDDA0) + 1;
    OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(v2, (char *)&xmmword_1805EDDA0 + 8, &v4);
    return OOBE::Health::details::OOBEScenarioEvents::Evaluate(v3);
  }
  return result;
}
