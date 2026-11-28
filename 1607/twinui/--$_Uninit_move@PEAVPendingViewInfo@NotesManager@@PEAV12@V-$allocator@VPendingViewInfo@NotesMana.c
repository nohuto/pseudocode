/*
 * XREFs of ??$_Uninit_move@PEAVPendingViewInfo@NotesManager@@PEAV12@V?$allocator@VPendingViewInfo@NotesManager@@@std@@V12@@std@@YAPEAVPendingViewInfo@NotesManager@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18043FA48
 * Callers:
 *     ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18044C790 (-_Reallocate@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<NotesManager::PendingViewInfo *,NotesManager::PendingViewInfo *,std::allocator<NotesManager::PendingViewInfo>,NotesManager::PendingViewInfo>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_OWORD *)a3 = *(_OWORD *)a1;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
        *(_DWORD *)(a3 + 32) = *(_DWORD *)(a1 + 32);
      }
      a3 += 36LL;
      a1 += 36LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
