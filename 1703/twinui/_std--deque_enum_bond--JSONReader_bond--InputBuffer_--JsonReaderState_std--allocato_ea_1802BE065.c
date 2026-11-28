/*
 * XREFs of _std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState________::_1_::catch$11 @ 0x1802BE065
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ?pop_back@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXXZ @ 0x1802CF56C (-pop_back@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonRe.c)
 */

void __fastcall __noreturn std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState________::_1_::catch_11(
        __int64 a1,
        __int64 a2)
{
  std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > *v2; // rcx
  unsigned __int64 v3; // rdx

  v2 = *(std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > **)(a2 + 272);
  v3 = *(_QWORD *)(a2 + 288);
  while ( v3 < v2->_Mysize )
    std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::pop_back(v2);
  throw;
}
