/*
 * XREFs of ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800D2BE8
 * Callers:
 *     ?GetValue@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D2130 (-GetValue@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 *     ?MonitorItemForViewTH2@DataModel@SystemSettings@@YA?AV?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@I@Z @ 0x1800D25AC (-MonitorItemForViewTH2@DataModel@SystemSettings@@YA-AV-$ComPtr@VDisplayMonitor@DataModel@SystemS.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180025AB0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_NullAlloc(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    (__int64)this,
    a2,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
    0LL,
    0LL,
    retaddr,
    0,
    0x8007000E);
}
