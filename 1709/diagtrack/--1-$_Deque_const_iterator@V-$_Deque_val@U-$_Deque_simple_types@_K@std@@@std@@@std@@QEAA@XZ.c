/*
 * XREFs of ??1?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@XZ @ 0x1800210C8
 * Callers:
 *     _std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_unsigned___int64_____::operator__::_1_::dtor$0 @ 0x180021728 (_std--_Deque_const_iterator_std--_Deque_val_std--_Deque_simple_types_unsigned___int64_____--oper.c)
 *     _std::deque_unsigned___int64_std::allocator_unsigned___int64___::back_::_1_::dtor$0 @ 0x180024BEF (_std--deque_unsigned___int64_std--allocator_unsigned___int64___--back_--_1_--dtor$0.c)
 *     _std::deque_unsigned___int64_std::allocator_unsigned___int64___::back_::_1_::dtor$1 @ 0x180024C07 (_std--deque_unsigned___int64_std--allocator_unsigned___int64___--back_--_1_--dtor$1.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::~_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>(
        Microsoft::Diagnostics::AppIdMetadata *a1,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(a1, a2);
}
