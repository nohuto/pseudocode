/*
 * XREFs of ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x18043FB40
 * Callers:
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x18044E840 (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18044CCD8 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

__int64 __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx

  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == result )
    result = std::vector<NotesManager::PendingViewInfo>::_Reserve();
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 )
  {
    *(_DWORD *)(v7 + 8) = *a2;
    *(_QWORD *)v7 = 0x1000000LL;
    *(_QWORD *)(v7 + 12) = 0LL;
    *(_QWORD *)(v7 + 20) = *a3;
    result = 0LL;
    *(_QWORD *)(v7 + 28) = 0LL;
  }
  *(_QWORD *)(a1 + 8) += 36LL;
  return result;
}
