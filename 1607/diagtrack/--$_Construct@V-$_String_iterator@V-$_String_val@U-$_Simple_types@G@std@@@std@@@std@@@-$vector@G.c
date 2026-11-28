/*
 * XREFs of ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0Uforward_iterator_tag@1@@Z @ 0x180115928
 * Callers:
 *     ??$transform_primary@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1801175C8 (--$transform_primary@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 * Callees:
 *     ??$_Uninit_copy@PEBGPEAGU?$_Wrap_alloc@V?$allocator@G@std@@@std@@@std@@YAPEAGPEBG0PEAGAEAU?$_Wrap_alloc@V?$allocator@G@std@@@0@@Z @ 0x1801167B0 (--$_Uninit_copy@PEBGPEAGU-$_Wrap_alloc@V-$allocator@G@std@@@std@@@std@@YAPEAGPEBG0PEAGAEAU-$_Wra.c)
 *     ?_Buy@?$vector@GV?$allocator@G@std@@@std@@IEAA_N_K@Z @ 0x18011AFB8 (-_Buy@-$vector@GV-$allocator@G@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::_Construct<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  __int64 result; // rax

  result = std::vector<unsigned short>::_Buy(a1, (a3 - (__int64)a2) >> 1);
  if ( (_BYTE)result )
  {
    try
    {
      result = std::_Uninit_copy<unsigned short const *,unsigned short *,std::_Wrap_alloc<std::allocator<unsigned short>>>(a2);
      *(_QWORD *)(a1 + 8) = result;
    }
    catch ( ... )
    {
      std::vector<unsigned short>::_Tidy(a1);
      throw;
    }
  }
  return result;
}
