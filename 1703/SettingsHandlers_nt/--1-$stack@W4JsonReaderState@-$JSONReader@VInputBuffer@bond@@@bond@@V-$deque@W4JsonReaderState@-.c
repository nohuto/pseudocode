/*
 * XREFs of ??1?$stack@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x1800E3F68
 * Callers:
 *     _bond::JSONReader_bond::InputBuffer_::JSONReader_bond::InputBuffer__::_1_::dtor$0 @ 0x1800E0ABE (_bond--JSONReader_bond--InputBuffer_--JSONReader_bond--InputBuffer__--_1_--dtor$0.c)
 *     _bond::JSONReader_bond::InputBuffer_::JSONReader_bond::InputBuffer__::_1_::dtor$0_0 @ 0x1800E0B46 (_bond--JSONReader_bond--InputBuffer_--JSONReader_bond--InputBuffer__--_1_--dtor$0_0.c)
 *     _bond::JSONReader_bond::InputBuffer_::_JSONReader_bond::InputBuffer__::_1_::dtor$0 @ 0x1800E34EA (_bond--JSONReader_bond--InputBuffer_--_JSONReader_bond--InputBuffer__--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAXXZ @ 0x1800ED7CC (-_Tidy@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReade.c)
 */

void __fastcall std::stack<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::~stack<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>(
        void **a1)
{
  std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::_Tidy(a1);
  operator delete(*a1);
  *a1 = 0LL;
}
