/*
 * XREFs of ??$_Umove@PEAH@?$vector@HV?$allocator@H@std@@@std@@IEAAPEAHPEAH00@Z @ 0x1803B9C40
 * Callers:
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x1803CEF38 (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simp.c)
 *     ?_Reallocate@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x1803D01F0 (-_Reallocate@-$vector@HV-$allocator@H@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<int>::_Umove<int *>(__int64 a1, const void *a2, __int64 a3, void *a4)
{
  return (char *)memmove(a4, a2, 4 * ((a3 - (__int64)a2) >> 2)) + 4 * ((a3 - (__int64)a2) >> 2);
}
