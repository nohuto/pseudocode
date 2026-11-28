/*
 * XREFs of ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18035A70C
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180362D30 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x18036D468 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180478518 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18035A278 (--$IsSubclassOf@VScrollViewer@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::ScrollViewer>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::ScrollViewer>(a1) )
    return a1;
  return v1;
}
