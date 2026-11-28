/*
 * XREFs of ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180020D68
 * Callers:
 *     ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800216B4 (--G-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBA-AV01@_J.c)
 * Callees:
 *     ??0_Iterator_base12@std@@QEAA@AEBU01@@Z @ 0x18009595C (--0_Iterator_base12@std@@QEAA@AEBU01@@Z.c)
 */

std::_Iterator_base12 *__fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>(
        std::_Iterator_base12 *a1,
        const struct std::_Iterator_base12 *a2)
{
  std::_Iterator_base12::_Iterator_base12(a1, a2);
  *((_QWORD *)a1 + 2) = *((_QWORD *)a2 + 2);
  return a1;
}
