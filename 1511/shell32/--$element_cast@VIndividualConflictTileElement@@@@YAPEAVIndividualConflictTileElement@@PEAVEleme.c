/*
 * XREFs of ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x18047161C
 * Callers:
 *     ??$ElementWalkChildren@V_lambda_8ecfe04d56932454fcf9adb7bb5798f1_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_8ecfe04d56932454fcf9adb7bb5798f1_@@@Z @ 0x180471080 (--$ElementWalkChildren@V_lambda_8ecfe04d56932454fcf9adb7bb5798f1_@@@@YAXPEAVElement@DirectUI@@AE.c)
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1804769E8 (-_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x180476C70 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180477270 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18047921C (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VIndividualConflictTileElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180471538 (--$IsSubclassOf@VIndividualConflictTileElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<IndividualConflictTileElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<IndividualConflictTileElement>(a1) )
    return a1;
  return v1;
}
