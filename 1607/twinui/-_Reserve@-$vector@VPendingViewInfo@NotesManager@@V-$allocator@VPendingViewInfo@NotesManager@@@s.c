/*
 * XREFs of ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18044CCD8
 * Callers:
 *     ??$emplace_back@AEAIAEAI@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAI0@Z @ 0x18043FAD4 (--$emplace_back@AEAIAEAI@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@N.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x18043FB40 (--$emplace_back@AEAIAEBUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingV.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18043FBAC (--$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$alloc.c)
 *     ?_StashPendingVisibility@NotesManager@@AEAAJI@Z @ 0x18044E964 (-_StashPendingVisibility@NotesManager@@AEAAJI@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18044C790 (-_Reallocate@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@.c)
 */

unsigned __int64 __fastcall std::vector<NotesManager::PendingViewInfo>::_Reserve(__int64 *a1)
{
  __int64 v1; // r8
  unsigned __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 63;
  if ( !((a1[2] - v1) / 36) )
  {
    v3 = (v1 - *a1) / 36;
    if ( v3 == 0x71C71C71C71C71CLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 36;
    if ( 0x71C71C71C71C71CLL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<NotesManager::PendingViewInfo>::_Reallocate(a1, v6);
  }
  return result;
}
