/*
 * XREFs of ?_Tidy@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAXXZ @ 0x180273EF8
 * Callers:
 *     _std::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState___::deque_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState_std::allocator_enum_bond::JSONReader_bond::InputBuffer_::JsonReaderState____::_1_::catch$0 @ 0x18026518A (_std--deque_enum_bond--JSONReader_bond--InputBuffer_--JsonReaderState_std--allocato_ea_18026518A.c)
 *     ??1?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802666E0 (--1-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$stack@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@XZ @ 0x1802678B0 (--1-$stack@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$deque@W4JsonReaderState@-.c)
 * Callees:
 *     ?pop_back@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXXZ @ 0x180278984 (-pop_back@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonRe.c)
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
