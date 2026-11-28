/*
 * XREFs of ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180574D24
 * Callers:
 *     ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1803F5740 (-UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_RefreshScale@SettingsUI@@AEAAXXZ @ 0x1804C8738 (-_RefreshScale@SettingsUI@@AEAAXXZ.c)
 *     ?_RefreshScale@AccountsSettingsUI@@AEAAXXZ @ 0x1804CBD18 (-_RefreshScale@AccountsSettingsUI@@AEAAXXZ.c)
 *     ?_RefreshScale@AccountActionsUI@@AEAAXXZ @ 0x1804CF888 (-_RefreshScale@AccountActionsUI@@AEAAXXZ.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x1804F3824 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180574C8C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

int __fastcall CDUIResourceManager::UpdateSheets(
        CDUIResourceManager *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::Element *a3)
{
  int result; // eax
  struct DirectUI::DUIXmlParser *v5; // [rsp+48h] [rbp+20h] BYREF

  result = CDUIResourceManager::ReloadParser(this, a2, &v5);
  if ( result >= 0 )
  {
    if ( a3 )
      return DirectUI::DUIXmlParser::UpdateSheets(v5, a3);
  }
  return result;
}
