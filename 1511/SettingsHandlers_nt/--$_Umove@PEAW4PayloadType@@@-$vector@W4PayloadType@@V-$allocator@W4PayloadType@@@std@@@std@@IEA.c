/*
 * XREFs of ??$_Umove@PEAW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAPEAW4PayloadType@@PEAW42@00@Z @ 0x180118B5C
 * Callers:
 *     ?_Reallocate@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x1801043D8 (-_Reallocate@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x1801223B0 (-_Insert_n@-$vector@IV-$allocator@_N@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Sim.c)
 * Callees:
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 */

char *__fastcall std::vector<enum PayloadType>::_Umove<enum PayloadType *>(
        __int64 a1,
        const void *a2,
        __int64 a3,
        void *a4)
{
  return (char *)memmove_0(a4, a2, 4 * ((a3 - (__int64)a2) >> 2)) + 4 * ((a3 - (__int64)a2) >> 2);
}
