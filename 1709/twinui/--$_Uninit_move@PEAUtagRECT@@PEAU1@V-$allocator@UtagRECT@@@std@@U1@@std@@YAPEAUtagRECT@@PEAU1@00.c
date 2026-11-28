/*
 * XREFs of ??$_Uninit_move@PEAUtagRECT@@PEAU1@V?$allocator@UtagRECT@@@std@@U1@@std@@YAPEAUtagRECT@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800ACE18
 * Callers:
 *     ?_Reallocate@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x1800ACCF0 (-_Reallocate@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall std::_Uninit_move<tagRECT *,tagRECT *,std::allocator<tagRECT>,tagRECT>(
        tagRECT *_First,
        tagRECT *_Last,
        tagRECT *_Dest,
        std::_Wrap_alloc<std::allocator<tagRECT> > *a4,
        tagRECT *_Last_0,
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
