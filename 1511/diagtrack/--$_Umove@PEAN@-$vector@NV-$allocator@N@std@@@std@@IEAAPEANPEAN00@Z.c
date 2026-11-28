/*
 * XREFs of ??$_Umove@PEAN@?$vector@NV?$allocator@N@std@@@std@@IEAAPEANPEAN00@Z @ 0x180080B68
 * Callers:
 *     ??$_Insert@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x180080A34 (--$_Insert@PEBE@-$vector@NV-$allocator@N@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<double>::_Umove<double *>(__int64 a1, const void *a2, __int64 a3, void *a4)
{
  return (char *)memmove(a4, a2, 8 * ((a3 - (__int64)a2) >> 3)) + 8 * ((a3 - (__int64)a2) >> 3);
}
