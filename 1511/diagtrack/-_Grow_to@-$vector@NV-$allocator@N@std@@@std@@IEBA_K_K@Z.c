/*
 * XREFs of ?_Grow_to@?$vector@NV?$allocator@N@std@@@std@@IEBA_K_K@Z @ 0x180080BF0
 * Callers:
 *     ??$_Insert@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x180080A34 (--$_Insert@PEBE@-$vector@NV-$allocator@N@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<double>::_Grow_to(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8

  v2 = (__int64)(a1[2] - *a1) >> 3;
  if ( 0x1FFFFFFFFFFFFFFFLL - (v2 >> 1) < v2 )
    v3 = 0LL;
  else
    v3 = (v2 >> 1) + v2;
  if ( v3 < a2 )
    return a2;
  return v3;
}
