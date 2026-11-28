/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x180471A6C
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180471A40 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 * Callees:
 *     FreeLibrary_0 @ 0x1800EF118 (FreeLibrary_0.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x180472274 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        wchar_t **hinst,
        unsigned int uID,
        DEVICE_SCALE_FACTOR scaleFactor,
        DirectUI::DUIXmlParser **ppParser)
{
  int v8; // ebp
  HMODULE ShellStyleHInstance; // rsi
  int v10; // edi

  *ppParser = 0LL;
  v8 = 0;
  ShellStyleHInstance = GetShellStyleHInstance(hinst);
  if ( ShellStyleHInstance )
    v8 = 1;
  else
    ShellStyleHInstance = (HMODULE)hinst;
  v10 = DirectUI::DUIXmlParser::Create(
          ppParser,
          (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
          0LL,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CXHHostAppManagerBase::v_OnActivation,
          0LL);
  if ( v10 >= 0 )
  {
    if ( scaleFactor )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(*ppParser, DSP_None);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(*ppParser, (float)scaleFactor / 100.0);
    }
    v10 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(
            *ppParser,
            uID,
            (HINSTANCE)hinst,
            ShellStyleHInstance,
            (HINSTANCE)&LInf);
  }
  if ( v8 )
    FreeLibrary_0(ShellStyleHInstance);
  if ( v10 < 0 && *ppParser )
  {
    DirectUI::DUIXmlParser::Destroy(*ppParser);
    *ppParser = 0LL;
  }
  return (unsigned int)v10;
}
