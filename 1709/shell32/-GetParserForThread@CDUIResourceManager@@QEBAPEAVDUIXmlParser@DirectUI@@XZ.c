/*
 * XREFs of ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180011CD0
 * Callers:
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180007BA0 (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180007FA0 (-_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x1803E9CB4 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1803EA880 (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1803EB5A8 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180474EA4 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180011CBC (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 */

struct DirectUI::DUIXmlParser *__fastcall CDUIResourceManager::GetParserForThread(CDUIResourceManager *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rcx
  struct DirectUI::DUIXmlParser *result; // rax

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread(this);
  result = 0LL;
  if ( RefCountedParserForThread )
    return *(struct DirectUI::DUIXmlParser **)RefCountedParserForThread;
  return result;
}
