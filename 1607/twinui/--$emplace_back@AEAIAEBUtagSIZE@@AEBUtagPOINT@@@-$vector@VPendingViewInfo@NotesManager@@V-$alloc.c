/*
 * XREFs of ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18043FBAC
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18044E738 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18044CCD8 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

__int64 __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 result; // rax
  __int64 v9; // rcx

  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == result )
    result = std::vector<NotesManager::PendingViewInfo>::_Reserve();
  v9 = *(_QWORD *)(a1 + 8);
  if ( v9 )
  {
    *(_DWORD *)(v9 + 8) = *a2;
    *(_WORD *)(v9 + 1) = 0;
    *(_BYTE *)(v9 + 3) = 0;
    *(_DWORD *)(v9 + 4) = 0;
    *(_QWORD *)(v9 + 12) = 0LL;
    *(_QWORD *)(v9 + 20) = 0LL;
    *(_QWORD *)(v9 + 28) = 0LL;
    *(_BYTE *)v9 = 1;
    *(_QWORD *)(v9 + 12) = *a3;
    result = *a4;
    *(_QWORD *)(v9 + 28) = *a4;
  }
  *(_QWORD *)(a1 + 8) += 36LL;
  return result;
}
