/*
 * XREFs of ?pop_back@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXXZ @ 0x1803D51E4
 * Callers:
 *     _std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState________::_1_::catch$1 @ 0x1803BA9E1 (_std--deque_enum_bond--JSONReader_bond--InputBuffer_--JsonReaderState_std--allocato_ea_1803BA9E1.c)
 *     ?ReadContainerEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1803C8C68 (-ReadContainerEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1803C91D0 (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1803C93E0 (-ReadStructEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?_Tidy@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAXXZ @ 0x1803D0E8C (-_Tidy@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReade.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::pop_back(
        __int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 32);
  if ( result )
  {
    *(_QWORD *)(a1 + 32) = --result;
    if ( !result )
      *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
