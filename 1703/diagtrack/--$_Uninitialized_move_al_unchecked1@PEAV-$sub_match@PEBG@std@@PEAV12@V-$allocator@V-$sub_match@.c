/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAV?$sub_match@PEBG@std@@PEAV12@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@YAPEAV?$sub_match@PEBG@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@PEBG@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180175054
 * Callers:
 *     std::vector_std::sub_match_unsigned_short_const_____ptr64__std::allocator_std::sub_match_unsigned_short_const_____ptr64_____::_Resize__lambda_b1d9522f780816476bc9a173ad4eb7be___ @ 0x180174D34 (std--vector_std--sub_match_unsigned_short_const_____ptr64__std--allocator_std--sub_match_unsigne.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<std::sub_match<unsigned short const *> *,std::sub_match<unsigned short const *> *,std::allocator<std::sub_match<unsigned short const *>>>(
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
