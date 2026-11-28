/*
 * XREFs of ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18001EDD4
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001AB5C (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1800129A4 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall FindPerAppFromFallbackAppList(
        const wchar_t *appId,
        bool *hasCustomization,
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *configs)
{
  unsigned int v3; // ebx
  const InputDialCommon::DefaultSettingsForApplications *v4; // r14
  unsigned int v5; // edi
  __int64 v6; // rsi
  InputDialCommon::InputDialMenuGlobalTool _Val; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v4 = InputDialCommon::c_defaultSettings;
  v5 = 0;
  v6 = 0LL;
  while ( CompareStringW(0x7Fu, 1u, v4->appId, -1, appId, -1) != 2 )
  {
    ++v5;
    ++v6;
    ++v4;
    if ( v5 >= 8 )
      return 0LL;
  }
  if ( InputDialCommon::c_defaultSettings[v5].actionsCount )
  {
    do
    {
      _Val = InputDialCommon::c_defaultSettings[v6].actions[v3];
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(configs, &_Val);
      ++v3;
    }
    while ( v3 < InputDialCommon::c_defaultSettings[v6].actionsCount );
  }
  HIDWORD(configs[1]._Myfirst) = InputDialCommon::c_defaultSettings[v5].defaultActionId;
  *hasCustomization = 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x4D8u,
    "_GetGlobalToolsFromSettingsWithDefault: fallback default found for appid=%ws",
    appId);
  return 0LL;
}
