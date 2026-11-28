/*
 * XREFs of ??$_Uninit_move@PEAUtagRECT@@PEAU1@V?$allocator@UtagRECT@@@std@@U1@@std@@YAPEAUtagRECT@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18019CFB0
 * Callers:
 *     ?_Reallocate@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x18019CE80 (-_Reallocate@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_move<tagRECT *,tagRECT *,std::allocator<tagRECT>,tagRECT>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
        *a3 = *a1;
      ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
