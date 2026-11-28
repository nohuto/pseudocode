/*
 * XREFs of ??$_Uninit_move@PEAV?$sub_match@PEBG@std@@PEAV12@V?$allocator@V?$sub_match@PEBG@std@@@2@V12@@std@@YAPEAV?$sub_match@PEBG@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@PEBG@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180116880
 * Callers:
 *     ?_Reallocate@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@IEAAX_K@Z @ 0x18011DEEC (-_Reallocate@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@IEAAX_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<std::sub_match<unsigned short const *> *,std::sub_match<unsigned short const *> *,std::allocator<std::sub_match<unsigned short const *>>,std::sub_match<unsigned short const *>>(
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
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
      }
      a3 += 24LL;
      a1 += 24LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
