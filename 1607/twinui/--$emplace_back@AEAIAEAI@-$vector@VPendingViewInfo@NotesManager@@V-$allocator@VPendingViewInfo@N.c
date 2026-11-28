/*
 * XREFs of ??$emplace_back@AEAIAEAI@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAI0@Z @ 0x18043FAD4
 * Callers:
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJII@Z @ 0x18044E650 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJII@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18044CCD8 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

__int64 __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &>(
        __int64 a1,
        int *a2,
        _DWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // r9
  int v8; // ecx

  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == result )
    result = std::vector<NotesManager::PendingViewInfo>::_Reserve();
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 )
  {
    v8 = *a2;
    *(_DWORD *)(v7 + 4) = *a3;
    result = 0LL;
    *(_DWORD *)v7 = 0x10000;
    *(_DWORD *)(v7 + 8) = v8;
    *(_QWORD *)(v7 + 12) = 0LL;
    *(_QWORD *)(v7 + 20) = 0LL;
    *(_QWORD *)(v7 + 28) = 0LL;
  }
  *(_QWORD *)(a1 + 8) += 36LL;
  return result;
}
