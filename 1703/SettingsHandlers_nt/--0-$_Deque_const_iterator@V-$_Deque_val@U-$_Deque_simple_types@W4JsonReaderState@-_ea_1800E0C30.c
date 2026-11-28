/*
 * XREFs of ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEAA@_KPEBU_Container_base12@1@@Z @ 0x1800E0C30
 * Callers:
 *     ?begin@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@2@XZ @ 0x1800EDEA8 (-begin@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReade.c)
 *     ?end@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@2@XZ @ 0x1800EEE00 (-end@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReaderS.c)
 * Callees:
 *     ?_Adopt@_Iterator_base12@std@@QEAAXPEBU_Container_base12@2@@Z @ 0x180053418 (-_Adopt@_Iterator_base12@std@@QEAAXPEBU_Container_base12@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::_Iterator_base12 *__fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>(
        std::_Iterator_base12 *a1,
        __int64 a2,
        const struct std::_Container_base12 *a3)
{
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  std::_Iterator_base12::_Adopt(a1, a3);
  *((_QWORD *)a1 + 2) = a2;
  return a1;
}
