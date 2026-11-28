/*
 * XREFs of ??$_Uninit_move@PEAUtagINPUT@@PEAU1@V?$allocator@UtagINPUT@@@std@@U1@@std@@YAPEAUtagINPUT@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagINPUT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180315F5C
 * Callers:
 *     ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x1802A6FC8 (-_Reallocate@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@.c)
 * Callees:
 *     <none>
 */

NotesManager::PendingViewInfo *__fastcall std::_Uninit_move<tagINPUT *,tagINPUT *,std::allocator<tagINPUT>,tagINPUT>(
        NotesManager::PendingViewInfo *_First,
        NotesManager::PendingViewInfo *_Last,
        NotesManager::PendingViewInfo *_Dest,
        std::_Wrap_alloc<std::allocator<NotesManager::PendingViewInfo> > *a4,
        tagINPUT *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  try
  {
    while ( _First != _Last )
    {
      if ( _Dest )
        *_Dest = *_First;
      ++_Dest;
      ++_First;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return _Dest;
}
