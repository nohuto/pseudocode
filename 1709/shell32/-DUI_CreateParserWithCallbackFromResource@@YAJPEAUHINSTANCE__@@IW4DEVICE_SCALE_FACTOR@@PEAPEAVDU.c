/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x180084378
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180084340 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DDE3C (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800E760C (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039BFD0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x18006DAC4 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        HINSTANCE a1,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        struct DirectUI::DUIXmlParser **a4,
        struct DirectUI::Value *(*a5)(const unsigned __int16 *, void *),
        void *a6)
{
  int v9; // ebp
  HINSTANCE ShellStyleHInstance; // rsi
  int v11; // ebx

  *a4 = 0LL;
  v9 = 0;
  ShellStyleHInstance = GetShellStyleHInstance(0LL);
  if ( ShellStyleHInstance )
    v9 = 1;
  else
    ShellStyleHInstance = a1;
  v11 = DirectUI::DUIXmlParser::Create(
          a4,
          (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))a5,
          a6,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
          0LL);
  if ( v11 >= 0 )
    v11 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(*a4, a2, a1, ShellStyleHInstance, (HINSTANCE)&_ImageBase);
  if ( v9 )
    FreeLibrary(ShellStyleHInstance);
  if ( v11 < 0 && *a4 )
  {
    DirectUI::DUIXmlParser::Destroy(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)v11;
}
