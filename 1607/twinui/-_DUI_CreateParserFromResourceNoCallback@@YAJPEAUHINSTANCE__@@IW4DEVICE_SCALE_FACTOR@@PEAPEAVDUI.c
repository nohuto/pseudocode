/*
 * XREFs of ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180044260
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18004422C (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _DUI_CreateParserFromResourceNoCallback(
        HINSTANCE a1,
        unsigned __int16 a2,
        enum DEVICE_SCALE_FACTOR a3,
        struct DirectUI::DUIXmlParser **a4)
{
  int v8; // ebx
  struct DirectUI::DUIXmlParser *v10; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = DirectUI::DUIXmlParser::Create(
         &v10,
         0LL,
         0LL,
         (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>>::~_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>>,
         0LL);
  if ( v8 >= 0 )
  {
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(v10, 0LL);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(v10, (float)a3 / 100.0);
    }
    v8 = DirectUI::DUIXmlParser::SetXMLFromResource(v10, (const unsigned __int16 *)a2, a1, (HINSTANCE)&_ImageBase);
    if ( v8 < 0 )
      DirectUI::DUIXmlParser::Destroy(v10);
    else
      *a4 = v10;
  }
  return (unsigned int)v8;
}
