/*
 * XREFs of _std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState________::_1_::catch$10 @ 0x1800DD796
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState________::_1_::catch_10(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax

  v2 = *(_QWORD *)(a2 + 272);
  while ( 1 )
  {
    v3 = *(_QWORD *)(v2 + 32);
    if ( *(_QWORD *)(a2 + 288) >= v3 )
      break;
    if ( v3 )
    {
      v4 = v3 - 1;
      *(_QWORD *)(v2 + 32) = v4;
      if ( v4 )
        ++*(_QWORD *)(v2 + 24);
      else
        *(_QWORD *)(v2 + 24) = 0LL;
    }
  }
  throw;
}
