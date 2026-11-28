/*
 * XREFs of ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1802A5BF4
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029F928 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802A09A0 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x1802A6264 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_AppSwitchRotate@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802A633C (-_AppSwitchRotate@InputGlobalToolHandler@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall InputGlobalToolHandler::IsTaskViewVisible(InputGlobalToolHandler *this)
{
  char result; // al

  result = 0;
  if ( this->_isTaskViewVisible || this->_isEnteringTaskView )
    return 1;
  return result;
}
