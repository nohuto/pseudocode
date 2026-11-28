/*
 * XREFs of ?_Tidy@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAXXZ @ 0x1800ED7CC
 * Callers:
 *     _std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState____::_1_::catch$4 @ 0x1800E1DA2 (_std--deque_enum_bond--JSONReader_bond--InputBuffer_--JsonReaderState_std--allocato_ea_1800E1DA2.c)
 *     ??1?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1800E3454 (--1-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$stack@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x1800E3F68 (--1-$stack@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$deque@W4JsonReaderState@-.c)
 * Callees:
 *     ?pop_back@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXXZ @ 0x1800F076C (-pop_back@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonRe.c)
 */

void __fastcall std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::_Tidy(
        _QWORD *a1)
{
  __int64 v2; // rdi
  void *v3; // rcx
  void *v4; // rcx

  while ( a1[4] )
    std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::pop_back(a1);
  v2 = a1[2];
  while ( v2 )
  {
    --v2;
    v3 = *(void **)(a1[1] + 8 * v2);
    if ( v3 )
      operator delete(v3);
  }
  v4 = (void *)a1[1];
  if ( v4 )
    operator delete(v4);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
