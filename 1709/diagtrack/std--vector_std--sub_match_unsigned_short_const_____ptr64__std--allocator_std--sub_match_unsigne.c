/*
 * XREFs of std::vector_std::sub_match_unsigned_short_const_____ptr64__std::allocator_std::sub_match_unsigned_short_const_____ptr64_____::_Resize__lambda_b1d9522f780816476bc9a173ad4eb7be___ @ 0x180187CA8
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x1801874BC (--$_Match@V-$allocator@V-$sub_match@PEBG@std@@@std@@@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$sub_match@PEBG@std@@PEAV12@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@YAPEAV?$sub_match@PEBG@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@PEBG@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180187E14 (--$_Uninitialized_move_al_unchecked@PEAV-$sub_match@PEBG@std@@PEAV12@V-$allocator@V-$sub_match@P.c)
 *     ??$_Uninitialized_value_construct_n1@PEAV?$sub_match@PEBG@std@@_KV?$allocator@V?$sub_match@PEBG@std@@@2@@std@@YAPEAV?$sub_match@PEBG@0@PEAV10@_KAEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@PEBG@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180187F3C (--$_Uninitialized_value_construct_n1@PEAV-$sub_match@PEBG@std@@_KV-$allocator@V-$sub_match@PEBG@.c)
 *     ?_Change_array@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@AEAAXQEAV?$sub_match@PEBG@2@_K1@Z @ 0x18018BD4C (-_Change_array@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@AEAA.c)
 */

unsigned __int64 __fastcall std::vector_std::sub_match_unsigned_short_const_____ptr64__std::allocator_std::sub_match_unsigned_short_const_____ptr64_____::_Resize__lambda_b1d9522f780816476bc9a173ad4eb7be___(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // r9
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  char *v11; // r15

  v4 = *a1;
  v5 = (a1[1] - *a1) / 24LL;
  v6 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v6 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  v8 = v6 / 24;
  if ( a2 <= v6 / 24 )
  {
    if ( a2 <= v5 )
    {
      if ( a2 != v5 )
      {
        result = 3 * a2;
        a1[1] = v4 + 24 * a2;
      }
    }
    else
    {
      result = std::_Uninitialized_value_construct_n1<std::sub_match<unsigned short const *> *,unsigned __int64,std::allocator<std::sub_match<unsigned short const *>>>(
                 a1[1],
                 a2 - v5);
      a1[1] = result;
    }
  }
  else
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 >> 1;
    if ( v8 <= 0xAAAAAAAAAAAAAAALL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < a2 )
        v10 = a2;
    }
    else
    {
      v10 = a2;
    }
    v11 = (char *)std::_Allocate(v10, 0x18uLL, 1);
    try
    {
      std::_Uninitialized_value_construct_n1<std::sub_match<unsigned short const *> *,unsigned __int64,std::allocator<std::sub_match<unsigned short const *>>>(
        &v11[24 * v5],
        a2 - v5);
      std::_Uninitialized_move_al_unchecked<std::sub_match<unsigned short const *> *,std::sub_match<unsigned short const *> *,std::allocator<std::sub_match<unsigned short const *>>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::_Deallocate(v11, v10, 0x18uLL);
      throw;
    }
    return std::vector<std::sub_match<unsigned short const *>>::_Change_array(a1, v11, a2, v10);
  }
  return result;
}
