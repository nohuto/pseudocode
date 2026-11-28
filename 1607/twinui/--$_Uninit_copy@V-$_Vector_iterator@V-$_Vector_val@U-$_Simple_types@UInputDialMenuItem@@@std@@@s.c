/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YAPEAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803B9D74
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1803B7B3C (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1803A3170 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
InputDialMenuItem *__fastcall std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
        struct InputDialMenuItem *a1,
        struct InputDialMenuItem *a2,
        InputDialMenuItem *a3)
{
  InputDialMenuItem *v3; // rbx
  InputDialMenuItem *i; // rbx
  struct InputDialMenuItem *v6; // [rsp+40h] [rbp+8h]
  struct InputDialMenuItem *v7; // [rsp+48h] [rbp+10h]
  InputDialMenuItem *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v7 = a2;
  v6 = a1;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        InputDialMenuItem::InputDialMenuItem(v3, a1);
        a2 = v7;
        a1 = v6;
      }
      v3 = (InputDialMenuItem *)((char *)v3 + 104);
      v8 = v3;
      a1 = (struct InputDialMenuItem *)((char *)a1 + 104);
      v6 = a1;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (InputDialMenuItem *)((char *)i + 104) )
      InputDialMenuItem::~InputDialMenuItem(i);
    throw;
  }
  return v3;
}
