/*
 * XREFs of ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804751CC
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180084340 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _DUI_CreateParserFromResourceNoCallback(
        HINSTANCE a1,
        unsigned __int16 a2,
        enum DEVICE_SCALE_FACTOR a3,
        struct DirectUI::DUIXmlParser **a4)
{
  int v7; // ebx
  struct DirectUI::DUIXmlParser *v9; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = DirectUI::DUIXmlParser::Create(
         &v9,
         0LL,
         0LL,
         (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
         0LL);
  if ( v7 >= 0 )
  {
    v7 = DirectUI::DUIXmlParser::SetXMLFromResource(v9, (const unsigned __int16 *)a2, a1, (HINSTANCE)&_ImageBase);
    if ( v7 < 0 )
      DirectUI::DUIXmlParser::Destroy(v9);
    else
      *a4 = v9;
  }
  return (unsigned int)v7;
}
