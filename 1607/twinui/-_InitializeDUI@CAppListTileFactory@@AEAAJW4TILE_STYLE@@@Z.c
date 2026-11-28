/*
 * XREFs of ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1803F5A0C
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F4EE0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F58D0 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1801A5570 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1803E8E74 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180574C8C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_InitializeDUI(__int64 a1, unsigned int a2)
{
  int v4; // edi
  float v5; // xmm0_4
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  float v9; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::DUIXmlParser *v10; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a1 + 32) == -2147024875 )
    *(_DWORD *)(a1 + 32) = CDUIResourceManager::InitThread((__int64)g_DUIresmgrTileUIFactory, *(_DWORD *)(a1 + 36));
  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 >= 0 && a2 != 6 )
  {
    v5 = *(float *)(a1 + 56);
    if ( v5 == 0.0 )
      ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(a1, a2);
    else
      ScaleFactorForPart = (int)(float)((float)(v5 * 100.0) + 0.5);
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
    if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(ParserForThread, &v9)
      || (int)(float)((float)(v9 * 100.0) + 0.5) != ScaleFactorForPart )
    {
      return (unsigned int)CDUIResourceManager::ReloadParser(
                             (CDUIResourceManager *)g_DUIresmgrTileUIFactory,
                             ScaleFactorForPart,
                             &v10);
    }
  }
  return (unsigned int)v4;
}
