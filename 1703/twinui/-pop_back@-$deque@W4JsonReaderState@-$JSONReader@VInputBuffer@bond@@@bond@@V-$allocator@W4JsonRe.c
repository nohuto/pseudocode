/*
 * XREFs of ?pop_back@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXXZ @ 0x1802CF56C
 * Callers:
 *     _std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState________::_1_::catch$11 @ 0x1802BE065 (_std--deque_enum_bond--JSONReader_bond--InputBuffer_--JsonReaderState_std--allocato_ea_1802BE065.c)
 *     ?ReadContainerEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C7F3C (-ReadContainerEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C848C (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?ReadStructEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1802C8648 (-ReadStructEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?_Tidy@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAXXZ @ 0x1802CBA34 (-_Tidy@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReade.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::pop_back(
        std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > *this)
{
  unsigned __int64 Mysize; // rax
  unsigned __int64 v2; // rax

  Mysize = this->_Mysize;
  if ( Mysize )
  {
    v2 = Mysize - 1;
    this->_Mysize = v2;
    if ( !v2 )
      this->_Myoff = 0LL;
  }
}
