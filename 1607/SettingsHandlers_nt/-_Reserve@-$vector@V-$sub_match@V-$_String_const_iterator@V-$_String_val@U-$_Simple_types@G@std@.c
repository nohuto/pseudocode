/*
 * XREFs of ?_Reserve@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180130634
 * Callers:
 *     ?resize@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x1801320F8 (-resize@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801302D8 (-_Reallocate@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@s.c)
 */

unsigned __int64 __fastcall std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Reserve(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned __int64 result; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v3 = a1[1];
  v4 = a1[2] - v3;
  result = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( v4 / 24 < a2 )
  {
    v6 = (v3 - *a1) / 24;
    if ( 0xAAAAAAAAAAAAAAALL - v6 < a2 )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + a2;
    v8 = (a1[2] - *a1) / 24;
    if ( 0xAAAAAAAAAAAAAAALL - (v8 >> 1) >= v8 )
      v9 = (v8 >> 1) + v8;
    else
      v9 = 0LL;
    if ( v9 < v7 )
      v9 = v7;
    return std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Reallocate(
             a1,
             v9);
  }
  return result;
}
