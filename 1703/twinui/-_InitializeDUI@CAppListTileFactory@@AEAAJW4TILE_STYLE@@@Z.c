/*
 * XREFs of ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1802E8548
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E79F0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E8414 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802E2930 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1804A9888 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804A9AA4 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_InitializeDUI(CAppListTileFactory *this, unsigned int tileStyle)
{
  HRESULT hrInitDUI; // edi
  float overrideScaleFactor; // xmm0_4
  DEVICE_SCALE_FACTOR ScaleFactorForPart; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  float parserScaleFactor; // [rsp+30h] [rbp+8h] BYREF
  DirectUI::DUIXmlParser *ppParser; // [rsp+40h] [rbp+18h] BYREF

  if ( this->_hrInitDUI == -2147024875 )
    this->_hrInitDUI = CDUIResourceManager::InitThread(
                         &g_DUIresmgrTileUIFactory,
                         this->_nThreadMode,
                         (DUI_RESOURCE_MANAGER_INIT_FLAGS)(this->_flags & 2));
  hrInitDUI = this->_hrInitDUI;
  if ( hrInitDUI >= 0 && tileStyle != 6 )
  {
    overrideScaleFactor = this->_overrideScaleFactor;
    if ( overrideScaleFactor == 0.0 )
      ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart((CLauncherSettings *)this, tileStyle);
    else
      ScaleFactorForPart = (int)(float)((float)(overrideScaleFactor * 100.0) + 0.5);
    ParserForThread = CDUIResourceManager::GetParserForThread(&g_DUIresmgrTileUIFactory);
    if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(ParserForThread, &parserScaleFactor)
      || (int)(float)((float)(parserScaleFactor * 100.0) + 0.5) != ScaleFactorForPart )
    {
      return (unsigned int)CDUIResourceManager::ReloadParser(&g_DUIresmgrTileUIFactory, ScaleFactorForPart, &ppParser);
    }
  }
  return (unsigned int)hrInitDUI;
}
