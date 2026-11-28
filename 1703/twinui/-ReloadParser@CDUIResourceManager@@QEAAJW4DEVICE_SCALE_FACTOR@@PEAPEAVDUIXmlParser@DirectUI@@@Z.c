/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804A9AA4
 * Callers:
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1802E8548 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x1804A9BBC (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804A9070 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x1804A9CA4 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 */

__int64 __fastcall CDUIResourceManager::ReloadParser(
        CDUIResourceManager *this,
        DEVICE_SCALE_FACTOR scaleFactor,
        DirectUI::DUIXmlParser **ppParser)
{
  CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rdi
  int v7; // ebx
  DirectUI::DUIXmlParser *pParser; // rcx
  DirectUI::DUIXmlParser *v9; // rdx
  DirectUI::DUIXmlParser *pNewParser; // [rsp+50h] [rbp+18h] BYREF

  *ppParser = 0LL;
  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread(this);
  if ( RefCountedParserForThread )
  {
    v7 = DUI_CreateParserFromResource(
           (HINSTANCE__ *)&CLSID_OpenControlPanel,
           this->_uResourceID,
           this->_loadFlags,
           scaleFactor,
           &pNewParser);
    if ( v7 >= 0 )
    {
      pParser = RefCountedParserForThread->pParser;
      v9 = pNewParser;
      RefCountedParserForThread->pParser = pNewParser;
      if ( pParser )
      {
        DirectUI::DUIXmlParser::Destroy(pParser);
        v9 = pNewParser;
      }
      *ppParser = v9;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
