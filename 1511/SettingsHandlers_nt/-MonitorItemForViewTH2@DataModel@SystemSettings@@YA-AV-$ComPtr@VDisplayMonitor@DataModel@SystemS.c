/*
 * XREFs of ?MonitorItemForViewTH2@DataModel@SystemSettings@@YA?AV?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@I@Z @ 0x1800D25AC
 * Callers:
 *     ?GetValue@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D2130 (-GetValue@DisplayMonitorCollection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     ??$Make@VDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@12@XZ @ 0x1800D1810 (--$Make@VDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDisplay.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800D2BE8 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
volatile signed __int64 **__fastcall SystemSettings::DataModel::MonitorItemForViewTH2(
        volatile signed __int64 **a1,
        int a2)
{
  unsigned int v4; // r8d
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::Details::Make<SystemSettings::DataModel::DisplayMonitor>(a1);
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, (void *)0x13, v4, v5);
    __debugbreak();
  }
  *((_DWORD *)*a1 + 46) = a2;
  return a1;
}
