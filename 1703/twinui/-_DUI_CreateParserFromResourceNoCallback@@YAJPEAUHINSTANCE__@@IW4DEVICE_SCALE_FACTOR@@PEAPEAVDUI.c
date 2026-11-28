/*
 * XREFs of ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804A9BEC
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804A9070 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _DUI_CreateParserFromResourceNoCallback(
        HINSTANCE hinst,
        unsigned __int16 uID,
        DEVICE_SCALE_FACTOR scaleFactor,
        DirectUI::DUIXmlParser **ppParser)
{
  int v8; // ebx
  DirectUI::DUIXmlParser *pParser; // [rsp+68h] [rbp+20h] BYREF

  *ppParser = 0LL;
  v8 = DirectUI::DUIXmlParser::Create(
         &pParser,
         0LL,
         0LL,
         (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>>::~_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>>,
         0LL);
  if ( v8 >= 0 )
  {
    if ( scaleFactor )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(pParser, DSP_None);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(pParser, (float)scaleFactor / 100.0);
    }
    v8 = DirectUI::DUIXmlParser::SetXMLFromResource(
           pParser,
           (const unsigned __int16 *)uID,
           hinst,
           (HINSTANCE)&CLSID_OpenControlPanel);
    if ( v8 < 0 )
      DirectUI::DUIXmlParser::Destroy(pParser);
    else
      *ppParser = pParser;
  }
  return (unsigned int)v8;
}
