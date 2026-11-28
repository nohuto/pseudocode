/*
 * XREFs of ??$rotate@PEAN@std@@YAPEANPEAN00@Z @ 0x1800C2D08
 * Callers:
 *     ??$_Insert@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x180080A34 (--$_Insert@PEBE@-$vector@NV-$allocator@N@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 * Callees:
 *     ??$_Rotate@PEAN_JN@std@@YAXPEAN00PEA_J0@Z @ 0x1800C2C00 (--$_Rotate@PEAN_JN@std@@YAXPEAN00PEA_J0@Z.c)
 */

__int64 *__fastcall std::rotate<double *>(__int64 *a1, __int64 a2, __int64 *a3)
{
  if ( a1 != (__int64 *)a2 && (__int64 *)a2 != a3 )
    std::_Rotate<double *,__int64,double>(a1, a2, a3);
  return &a1[((__int64)a3 - a2) >> 3];
}
