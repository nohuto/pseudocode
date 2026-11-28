/*
 * XREFs of ?Load@CControlPanelNavModuleInner@@QEAAJXZ @ 0x180008334
 * Callers:
 *     ?Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180015798 (-Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18007E064 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::Load(CControlPanelNavModuleInner *this)
{
  DirectUI::DUIXmlParser **v1; // rsi
  int ParserFromResource; // ebx
  DirectUI::DUIXmlParser *v4; // rcx
  struct DirectUI::Element *v6; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-20h] BYREF

  v1 = (DirectUI::DUIXmlParser **)((char *)this + 344);
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 23LL, 1LL);
  if ( ParserFromResource >= 0 )
  {
    v4 = *v1;
    v6 = 0LL;
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v4, L"ControlPanelNavPane", this, 0LL, &v7, &v6);
    if ( ParserFromResource >= 0 )
      DirectUI::Element::EndDefer(v6, v7);
  }
  return (unsigned int)ParserFromResource;
}
