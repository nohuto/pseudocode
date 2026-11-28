/*
 * XREFs of ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1803D557C
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1803CC2BC (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEA_N@Z @ 0x1803CDDBC (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x180443ECC (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x1803D0720 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

unsigned __int64 __fastcall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(
        unsigned __int64 *a1,
        unsigned int *a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a1);
    v7 = (_DWORD *)a1[1];
    if ( v7 )
    {
      result = *a2;
      *v7 = result;
    }
  }
  else
  {
    v5 = (__int64)((__int64)a2 - *a1) >> 2;
    if ( result == a1[2] )
      result = std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a1);
    v6 = (_DWORD *)a1[1];
    if ( v6 )
    {
      result = *a1;
      *v6 = *(_DWORD *)(*a1 + 4 * v5);
    }
  }
  a1[1] += 4LL;
  return result;
}
