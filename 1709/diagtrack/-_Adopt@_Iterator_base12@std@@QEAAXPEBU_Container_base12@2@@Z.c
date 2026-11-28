/*
 * XREFs of ?_Adopt@_Iterator_base12@std@@QEAAXPEBU_Container_base12@2@@Z @ 0x180097590
 * Callers:
 *     ?_Setcont@?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAAXPEBV?$_Deque_val@U?$_Deque_simple_types@_K@std@@@2@@Z @ 0x1800242BC (-_Setcont@-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEAAX.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Iterator_base12::_Adopt(std::_Iterator_base12 *this, const struct std::_Container_base12 *a2)
{
  if ( a2 )
    *(_QWORD *)this = *(_QWORD *)a2;
}
