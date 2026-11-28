/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YAPEAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180297C38
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180295FA8 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18028B36C (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
InputDialMenuItem *__fastcall std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,InputDialMenuItem *,std::allocator<InputDialMenuItem>>(
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _Last,
        InputDialMenuItem *_Dest,
        std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *a4,
        std::_Nonscalar_ptr_iterator_tag _Last_0)
{
  InputDialMenuItem *v5; // rsi
  InputDialMenuItem *i; // rbx
  InputDialMenuItem *v10; // [rsp+60h] [rbp+18h]

  v10 = _Dest;
  v5 = _Dest;
  try
  {
    while ( _First._Ptr != _Last._Ptr )
    {
      if ( v5 )
        InputDialMenuItem::InputDialMenuItem(v5, _First._Ptr);
      v10 = ++v5;
      ++_First._Ptr;
    }
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v10; ++i )
      InputDialMenuItem::~InputDialMenuItem(i);
    throw;
  }
  return v5;
}
