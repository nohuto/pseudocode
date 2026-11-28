/*
 * XREFs of ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18008BC20
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18010ECB0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x18010A694 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserFromString(
        const unsigned __int16 *a1,
        __int64 a2,
        struct DirectUI::DUIXmlParser *a3,
        _QWORD *a4)
{
  HINSTANCE ShellStyleHInstance; // rdi
  void (*v7)(const unsigned __int16 *, const unsigned __int16 *, int, void *); // r9
  int v8; // ebx
  struct DirectUI::DUIXmlParser *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  *a4 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(0LL);
  if ( ShellStyleHInstance )
  {
    v7 = (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach;
    if ( CDUIViewFrame::s_ParserErrorCallback )
      v7 = (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CDUIViewFrame::s_ParserErrorCallback;
    v8 = DirectUI::DUIXmlParser::Create(
           &v10,
           (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
           0LL,
           v7,
           0LL);
    if ( v8 >= 0 )
    {
      if ( (int)DirectUI::DUIXmlParser::SetXML(v10, a1, ShellStyleHInstance, (HINSTANCE)&_ImageBase) < 0 )
      {
        v8 = -2147467259;
      }
      else
      {
        v8 = 0;
        *a4 = v10;
      }
    }
    FreeLibrary(ShellStyleHInstance);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
