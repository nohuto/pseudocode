/*
 * XREFs of ?_Reserve@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x18010C46C
 * Callers:
 *     ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800FF848 (--$_Copy_impl@PEBW4PayloadType@@V-$back_insert_iterator@V-$vector@W4PayloadType@@V-$allocator@W4.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180244900 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x18010C1F8 (-_Reallocate@-$vector@HV-$allocator@H@std@@@std@@IEAAX_K@Z.c)
 *     ?_Grow_to@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEBA_K_K@Z @ 0x180244718 (-_Grow_to@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEBA_K_K@Z.c)
 */

__int64 __fastcall std::vector<enum PayloadType>::_Reserve(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  _QWORD *v7; // r9

  v3 = a1[1];
  result = (a1[2] - v3) >> 2;
  if ( !result )
  {
    v5 = (v3 - *a1) >> 2;
    if ( v5 == 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<enum PayloadType>::_Grow_to(a1, v5 + 1, a3, a1);
    return (__int64)std::vector<int>::_Reallocate(v7, v6);
  }
  return result;
}
