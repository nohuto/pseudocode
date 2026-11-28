/*
 * XREFs of ?MonitorItemForView@DataModel@SystemSettings@@YA?AV?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@I@Z @ 0x1800D79B8
 * Callers:
 *     ?GetValue@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D7540 (-GetValue@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     ??$Make@VDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@12@XZ @ 0x1800D6C24 (--$Make@VDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDisplay.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800D7F48 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::DataModel::MonitorItemForView(__int64 *a1, int a2)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::Details::Make<SystemSettings::DataModel::DisplayMonitor>(a1);
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x13,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\monitors.cpp",
      v4);
    __debugbreak();
  }
  *(_DWORD *)(*a1 + 200) = a2;
  return a1;
}
