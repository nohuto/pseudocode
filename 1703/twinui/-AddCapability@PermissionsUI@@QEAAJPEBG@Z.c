/*
 * XREFs of ?AddCapability@PermissionsUI@@QEAAJPEBG@Z @ 0x1804EC3F0
 * Callers:
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x1804ED9B8 (-_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z.c)
 * Callees:
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804A957C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1804A9888 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 */

__int64 __fastcall PermissionsUI::AddCapability(PermissionsUI *this, const wchar_t *pszCapabilityDisplayName)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rdi
  int v7; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE__ *v9; // r9
  DirectUI::Element *peCapability; // [rsp+48h] [rbp+10h] BYREF

  if ( !pszCapabilityDisplayName )
    return 2147942487LL;
  v5 = StrToID(L"eCapabilitiesSection");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread(&g_PermissionsDUIResourceManager);
    v7 = DirectUI::DUIXmlParser::CreateElement(
           ParserForThread,
           L"capabilitySetting",
           0LL,
           Descendent,
           0LL,
           &peCapability);
    if ( v7 >= 0 )
    {
      v7 = DUI_SetDescendentElementTextAndAccName(peCapability, L"eCapabilitySetting", pszCapabilityDisplayName, v9);
      if ( v7 >= 0 )
        return (unsigned int)DirectUI::Element::Add(Descendent, peCapability);
      else
        DirectUI::Element::Destroy(peCapability, 0);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
