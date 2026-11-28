/*
 * XREFs of ??$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z @ 0x1804715E8
 * Callers:
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x1804774F8 (-_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualCo.c)
 * Callees:
 *     ??$IsSubclassOf@VConflictItemElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804714E0 (--$IsSubclassOf@VConflictItemElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<ConflictItemElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<ConflictItemElement>(a1) )
    return a1;
  return v1;
}
