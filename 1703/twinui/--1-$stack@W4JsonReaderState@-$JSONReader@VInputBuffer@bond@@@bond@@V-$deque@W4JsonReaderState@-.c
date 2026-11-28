/*
 * XREFs of ??1?$stack@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x1802C3ED0
 * Callers:
 *     _bond::JSONReader_bond::InputBuffer_::JSONReader_bond::InputBuffer__::_1_::dtor$0 @ 0x1802C0E46 (_bond--JSONReader_bond--InputBuffer_--JSONReader_bond--InputBuffer__--_1_--dtor$0.c)
 *     _bond::JSONReader_bond::InputBuffer_::JSONReader_bond::InputBuffer__::_1_::dtor$0_0 @ 0x1802C0ECE (_bond--JSONReader_bond--InputBuffer_--JSONReader_bond--InputBuffer__--_1_--dtor$0_0.c)
 *     _bond::JSONReader_bond::InputBuffer_::_JSONReader_bond::InputBuffer__::_1_::dtor$0 @ 0x1802C30CE (_bond--JSONReader_bond--InputBuffer_--_JSONReader_bond--InputBuffer__--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAXXZ @ 0x1802CBA34 (-_Tidy@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReade.c)
 */

void __fastcall std::stack<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::~stack<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>(
        std::stack<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *this)
{
  std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::_Tidy(&this->c);
  operator delete(this->c._Myproxy);
  this->c._Myproxy = 0LL;
}
