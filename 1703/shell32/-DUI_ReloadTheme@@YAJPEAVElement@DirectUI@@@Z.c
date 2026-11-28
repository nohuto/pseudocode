/*
 * XREFs of ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@@Z @ 0x1800B6D04
 * Callers:
 *     ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180010CD0 (-OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x1800B6CA0 (-DUI_ShellStyleSheet_InitThread@@YAJXZ.c)
 * Callees:
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x1800B6DF0 (-UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall DUI_ReloadTheme(struct DirectUI::Element *a1)
{
  signed int updated; // ebx
  DirectUI::DUIXmlParser *Value; // rax
  LPVOID lpTlsValue; // [rsp+48h] [rbp+10h] BYREF
  HMODULE hLibModule; // [rsp+50h] [rbp+18h] BYREF

  updated = DirectUI::DUIXmlParser::Create(
              (struct DirectUI::DUIXmlParser **)&lpTlsValue,
              0LL,
              0LL,
              (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
              0LL);
  if ( updated >= 0 )
  {
    updated = UpdateStyle(&hLibModule);
    if ( updated < 0 )
      goto LABEL_10;
    EnterCriticalSection(&g_csStyle);
    updated = DirectUI::DUIXmlParser::SetPreprocessedXML(
                (DirectUI::DUIXmlParser *)lpTlsValue,
                (const unsigned __int16 *)g_pszStyles,
                hLibModule,
                (HINSTANCE)&_ImageBase);
    LeaveCriticalSection(&g_csStyle);
    FreeLibrary(hLibModule);
    if ( updated < 0 )
      goto LABEL_10;
    Value = (DirectUI::DUIXmlParser *)TlsGetValue(g_dwSlotShellStyleSheet);
    if ( Value )
      DirectUI::DUIXmlParser::Destroy(Value);
    updated = !TlsSetValue(g_dwSlotShellStyleSheet, lpTlsValue) ? 0x80004005 : 0;
    if ( a1 )
      DirectUI::DUIXmlParser::UpdateSheets((DirectUI::DUIXmlParser *)lpTlsValue, a1);
    if ( updated < 0 )
LABEL_10:
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)lpTlsValue);
  }
  return (unsigned int)updated;
}
