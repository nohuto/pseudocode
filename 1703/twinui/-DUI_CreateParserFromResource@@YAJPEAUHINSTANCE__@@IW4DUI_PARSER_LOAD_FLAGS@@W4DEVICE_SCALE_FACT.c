/*
 * XREFs of ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804A9070
 * Callers:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804A9AA4 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x1804A9CB4 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x1804A909C (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDU.c)
 */

HRESULT __fastcall DUI_CreateParserFromResource(
        HINSTANCE__ *hinst,
        unsigned int uID,
        DUI_PARSER_LOAD_FLAGS flags,
        DEVICE_SCALE_FACTOR scaleFactor,
        DirectUI::DUIXmlParser **ppParser)
{
  DirectUI::Value *(__fastcall *v6)(const wchar_t *, void *); // [rsp+20h] [rbp-18h]
  void *v7; // [rsp+28h] [rbp-10h]

  *ppParser = 0LL;
  if ( (flags & 1) != 0 )
    return DUI_CreateParserWithCallbackFromResource(hinst, uID, scaleFactor, ppParser, v6, v7);
  else
    return _DUI_CreateParserFromResourceNoCallback(hinst, uID, scaleFactor, ppParser);
}
