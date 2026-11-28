/*
 * XREFs of _std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState________::_1_::catch$1 @ 0x1803BA9E1
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ?pop_back@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXXZ @ 0x1803D51E4 (-pop_back@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonRe.c)
 */

void __fastcall __noreturn std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState________::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rdx

  v2 = *(_QWORD *)(a2 + 272);
  v3 = *(_QWORD *)(a2 + 288);
  while ( v3 < *(_QWORD *)(v2 + 32) )
    std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::pop_back();
  throw;
}
