/*
 * XREFs of ??$_Uninitialized_default_fill_n1@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@_KV?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@_KAEAU?$_Wrap_alloc@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180174FC0
 * Callers:
 *     std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff___ @ 0x180174AD4 (std--vector_std--_Tgt_state_t_unsigned_short_const_____ptr64_--_Grp_t_std--allocator_std--_Tgt_s.c)
 *     std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98___ @ 0x180174BF8 (std--vector_std--_Loop_vals_t_std--allocator_std--_Loop_vals_t___--_Resize__lambda_2aa502090c117.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_default_fill_n1<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,unsigned __int64,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>(
        _QWORD *a1,
        __int64 a2)
{
  try
  {
    while ( a2 )
    {
      if ( a1 )
      {
        *a1 = 0LL;
        a1[1] = 0LL;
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
