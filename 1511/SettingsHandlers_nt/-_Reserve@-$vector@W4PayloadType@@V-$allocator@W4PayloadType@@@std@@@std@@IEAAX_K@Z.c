/*
 * XREFs of ?_Reserve@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x18010464C
 * Callers:
 *     ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F856C (--$_Copy_impl@PEBW4PayloadType@@V-$back_insert_iterator@V-$vector@W4PayloadType@@V-$allocator@W4.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow_to@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEBA_K_K@Z @ 0x180103DA4 (-_Grow_to@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Reallocate@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x1801043D8 (-_Reallocate@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<enum PayloadType>::_Reserve(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // rax
  _QWORD *v5; // r9

  v1 = a1[1];
  result = (a1[2] - v1) >> 2;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 2;
    if ( v3 == 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = std::vector<enum PayloadType>::_Grow_to(a1, v3 + 1);
    return (__int64)std::vector<enum PayloadType>::_Reallocate(v5, v4);
  }
  return result;
}
