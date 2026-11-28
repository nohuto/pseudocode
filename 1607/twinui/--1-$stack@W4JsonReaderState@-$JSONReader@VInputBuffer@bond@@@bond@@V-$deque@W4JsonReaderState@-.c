/*
 * XREFs of ??1?$stack@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x1803C188C
 * Callers:
 *     _bond::JSONReader_bond::InputBuffer_::JSONReader_bond::InputBuffer__::_1_::dtor$0 @ 0x1803BDFBA (_bond--JSONReader_bond--InputBuffer_--JSONReader_bond--InputBuffer__--_1_--dtor$0.c)
 *     _bond::JSONReader_bond::InputBuffer_::JSONReader_bond::InputBuffer__::_1_::dtor$0_0 @ 0x1803BE046 (_bond--JSONReader_bond--InputBuffer_--JSONReader_bond--InputBuffer__--_1_--dtor$0_0.c)
 *     _bond::JSONReader_bond::InputBuffer_::_JSONReader_bond::InputBuffer__::_1_::dtor$0 @ 0x1803C0C1C (_bond--JSONReader_bond--InputBuffer_--_JSONReader_bond--InputBuffer__--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAXXZ @ 0x1803D0E8C (-_Tidy@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReade.c)
 */

void __fastcall std::stack<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::~stack<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>(
        void **a1)
{
  std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::_Tidy(a1);
  operator delete(*a1);
  *a1 = 0LL;
}
