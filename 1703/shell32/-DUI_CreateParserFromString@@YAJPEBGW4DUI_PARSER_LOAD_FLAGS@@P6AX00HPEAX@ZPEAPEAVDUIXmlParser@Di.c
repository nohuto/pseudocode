/*
 * XREFs of ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800C0738
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18007BD70 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x18004500C (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserFromString(
        const unsigned __int16 *a1,
        __int64 a2,
        struct DirectUI::DUIXmlParser *a3,
        _QWORD *a4)
{
  HINSTANCE v5; // rbp
  HMODULE ShellStyleHInstance; // rdi
  int v8; // ebx
  int v9; // eax
  struct DirectUI::Value *(*v10)(const unsigned __int16 *, void *); // rdx
  struct DirectUI::DUIXmlParser *v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  *a4 = 0LL;
  v5 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(0LL);
  if ( ShellStyleHInstance )
  {
    v8 = 0;
    v9 = 0;
    v5 = ShellStyleHInstance;
  }
  else
  {
    v8 = -2147467259;
    v9 = -2147467259;
  }
  v10 = (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB;
  if ( v9 < 0 )
    v10 = 0LL;
  if ( v8 >= 0 )
  {
    v8 = DirectUI::DUIXmlParser::Create(
           &v12,
           v10,
           0LL,
           (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CDUIViewFrame::s_ParserErrorCallback,
           0LL);
    if ( v8 >= 0 )
    {
      if ( (int)DirectUI::DUIXmlParser::SetXML(v12, a1, v5, (HINSTANCE)&_ImageBase) < 0 )
      {
        v8 = -2147467259;
      }
      else
      {
        v8 = 0;
        *a4 = v12;
      }
    }
  }
  if ( ShellStyleHInstance )
    FreeLibrary(ShellStyleHInstance);
  return (unsigned int)v8;
}
