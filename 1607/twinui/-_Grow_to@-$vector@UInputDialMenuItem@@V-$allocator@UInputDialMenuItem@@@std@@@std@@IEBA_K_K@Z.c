/*
 * XREFs of ?_Grow_to@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEBA_K_K@Z @ 0x1803A7690
 * Callers:
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x1803A8BE8 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1803B7B3C (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x1803CF668 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<InputDialMenuItem>::_Grow_to(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx

  v3 = (a1[2] - *a1) / 104LL;
  if ( 0x276276276276276LL - (v3 >> 1) >= v3 )
    v4 = (v3 >> 1) + v3;
  else
    v4 = 0LL;
  if ( v4 < a2 )
    return a2;
  return v4;
}
