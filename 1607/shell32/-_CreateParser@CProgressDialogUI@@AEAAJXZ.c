/*
 * XREFs of ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x18002460C
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x180023E4C (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CProgressDialogUI::_CreateParser(struct DirectUI::DUIXmlParser **this)
{
  DirectUI::DUIXmlParser **v1; // rbx
  int result; // eax

  v1 = this + 37;
  result = DirectUI::DUIXmlParser::Create(
             this + 37,
             0LL,
             0LL,
             (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
             0LL);
  if ( result >= 0 )
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 0x2Au, g_hinst, (HINSTANCE)&_ImageBase);
  return result;
}
