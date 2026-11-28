/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAU?$pair@KK@std@@_KV?$allocator@U?$pair@KK@std@@@2@@std@@YAPEAU?$pair@KK@0@PEAU10@_KAEAU?$_Wrap_alloc@V?$allocator@U?$pair@KK@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800A16DC
 * Callers:
 *     std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___ @ 0x1800A1500 (std--vector_std--pair_unsigned_long_unsigned_long__std--allocator_std--pair_unsigned_long_unsign.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninitialized_value_construct_n1<std::pair<unsigned long,unsigned long> *,unsigned __int64,std::allocator<std::pair<unsigned long,unsigned long>>>(
        _DWORD *a1,
        __int64 a2)
{
  try
  {
    while ( a2 )
    {
      if ( a1 )
      {
        *a1 = 0;
        a1[1] = 0;
      }
      --a2;
      a1 += 2;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a1;
}
