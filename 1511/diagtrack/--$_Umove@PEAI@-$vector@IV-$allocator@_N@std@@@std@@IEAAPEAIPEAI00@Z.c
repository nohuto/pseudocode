/*
 * XREFs of ??$_Umove@PEAI@?$vector@IV?$allocator@_N@std@@@std@@IEAAPEAIPEAI00@Z @ 0x180076658
 * Callers:
 *     ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x1800764C4 (-_Insert_n@-$vector@IV-$allocator@_N@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Sim.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<unsigned int>::_Umove<unsigned int *>(__int64 a1, const void *a2, __int64 a3, void *a4)
{
  return (char *)memmove(a4, a2, 4 * ((a3 - (__int64)a2) >> 2)) + 4 * ((a3 - (__int64)a2) >> 2);
}
