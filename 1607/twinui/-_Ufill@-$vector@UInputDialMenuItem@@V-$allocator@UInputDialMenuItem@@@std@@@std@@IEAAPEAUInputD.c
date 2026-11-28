/*
 * XREFs of ?_Ufill@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAPEAUInputDialMenuItem@@PEAU3@_KPEBU3@@Z @ 0x1803D0FFC
 * Callers:
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x1803CF668 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 * Callees:
 *     ??$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAXPEAUInputDialMenuItem@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803B9EE4 (--$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YA.c)
 */

char *__fastcall std::vector<InputDialMenuItem>::_Ufill(
        __int64 a1,
        InputDialMenuItem *a2,
        __int64 a3,
        const struct InputDialMenuItem *a4)
{
  std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
    a2,
    a3,
    a4);
  return (char *)a2 + 104 * a3;
}
