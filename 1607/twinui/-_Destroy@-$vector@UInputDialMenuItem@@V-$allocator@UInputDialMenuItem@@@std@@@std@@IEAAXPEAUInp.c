/*
 * XREFs of ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x1803A7394
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803A35B0 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x1803A8A40 (-_Reallocate@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1803A8F74 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x1803A92CC (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1803B7B3C (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem________::_1_::catch$0 @ 0x1803B7D0B (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_std--_Vector_iterato.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x1803CF668 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$0 @ 0x1803CF9B2 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_n_--_1_--catch$0.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$1 @ 0x1803CFA1B (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_n_--_1_--catch$1.c)
 *     ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x1803D359C (-erase@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA-AV-$_Vecto.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1803A328C (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall std::vector<InputDialMenuItem>::_Destroy(__int64 a1, InputDialMenuItem *a2, InputDialMenuItem *a3)
{
  InputDialMenuItem *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      InputDialMenuItem::~InputDialMenuItem(v4);
      v4 = (InputDialMenuItem *)((char *)v4 + 104);
    }
    while ( v4 != a3 );
  }
}
