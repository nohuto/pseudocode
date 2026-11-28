/*
 * XREFs of ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001CD1C
 * Callers:
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x18001BE20 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18001C130 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 *     ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18001C338 (-_Reallocate@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18001C43C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 */

InputDialMenuItem *__fastcall std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        InputDialMenuItem *_First,
        InputDialMenuItem *_Last,
        InputDialMenuItem *_Dest,
        std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *a4,
        InputDialMenuItem *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  InputDialMenuItem *v6; // rbx
  InputDialMenuItem *v8; // rdi
  InputDialMenuItem *i; // rbx
  InputDialMenuItem *v11; // [rsp+50h] [rbp+18h]

  v11 = _Dest;
  v6 = _Dest;
  v8 = _First;
  try
  {
    if ( _First != _Last )
    {
      do
      {
        if ( v6 )
          InputDialMenuItem::InputDialMenuItem(v6, v8);
        v11 = ++v6;
        ++v8;
      }
      while ( v8 != _Last );
    }
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v11; ++i )
      InputDialMenuItem::~InputDialMenuItem(i);
    throw;
  }
  return v6;
}
