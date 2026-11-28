/*
 * XREFs of ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E79F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802E7578 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1802E8548 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802E8E50 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z @ 0x1802E9B64 (-SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z.c)
 *     ?SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z @ 0x1802E9C90 (-SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804A951C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1804A96DC (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1804A9888 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 */

__int64 __fastcall CAppListTileFactory::CreateElement(
        CAppListTileFactory *this,
        const wchar_t *pszLabel,
        HINSTANCE__ *hinstModule,
        HBITMAP__ *hbmpIcon,
        unsigned int *pclrIconBackground,
        TILE_STYLE tileStyle,
        DirectUI::Element **ppe)
{
  TILE_STYLE v7; // esi
  int v11; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::Element *pe; // [rsp+30h] [rbp-28h] BYREF
  CAppListTileElement *pTile; // [rsp+38h] [rbp-20h] BYREF
  unsigned int dwDeferCookie; // [rsp+60h] [rbp+8h] BYREF

  v7 = tileStyle;
  v11 = CAppListTileFactory::_InitializeDUI((CAppListTileFactory *)((char *)this - 16), tileStyle);
  if ( v11 >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread(&g_DUIresmgrTileUIFactory);
    v11 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"AppListTile", 0LL, 0LL, &dwDeferCookie, &pe);
    if ( v11 >= 0 )
    {
      v11 = ElementCast<CAppListTileElement>((CAppListTileElement *)pe, &pTile);
      if ( v11 < 0
        || (CAppListTileElement::SetTileStyle(pTile, v7),
            v11 = CAppListTileElement::InitializeElement(pTile, 0LL, 0LL),
            v11 < 0)
        || (v11 = DUI_SetDescendentElementText(pTile, L"DisplayName", pszLabel, hinstModule), v11 < 0)
        || (DUI_SetElementStringProperty(pe, DirectUI::Element::AccNameProp, pszLabel, hinstModule),
            v11 = CAppListTileElement::SetIcon(pTile, (unsigned int)(v7 - 6) <= 1, hbmpIcon, pclrIconBackground),
            v11 < 0) )
      {
        DirectUI::Element::Destroy(pe, 0);
      }
      else
      {
        DirectUI::Element::EndDefer(pe, dwDeferCookie);
        *ppe = pe;
      }
    }
  }
  return (unsigned int)v11;
}
