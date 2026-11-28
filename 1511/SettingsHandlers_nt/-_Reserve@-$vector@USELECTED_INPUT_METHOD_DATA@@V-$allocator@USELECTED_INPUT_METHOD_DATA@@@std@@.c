/*
 * XREFs of ?_Reserve@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x1802305D0
 * Callers:
 *     ?push_back@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAXAEBUSELECTED_INPUT_METHOD_DATA@@@Z @ 0x180230684 (-push_back@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x1802304D4 (-_Reallocate@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@st.c)
 */

char *__fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Reserve(__int64 *a1)
{
  __int64 v1; // r8
  char *result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (char *)((unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0xBFA02FE80BFA03LL) >> 64) >> 63);
  if ( !((a1[2] - v1) / 684) )
  {
    v3 = (v1 - *a1) / 684;
    if ( v3 == 0x5FD017F405FD01LL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 684;
    if ( 0x5FD017F405FD01LL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<SELECTED_INPUT_METHOD_DATA>::_Reallocate(a1, v6);
  }
  return result;
}
