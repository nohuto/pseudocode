/*
 * XREFs of ??1?$_Compressed_pair@U?$_Wrap_alloc@V?$allocator@_K@std@@@std@@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@2@$00@std@@QEAA@XZ @ 0x18002107C
 * Callers:
 *     _std::_Deque_alloc_std::_Deque_base_types_unsigned___int64_std::allocator_unsigned___int64_____::_Deque_alloc_std::_Deque_base_types_unsigned___int64_std::allocator_unsigned___int64______::_1_::dtor$0 @ 0x180020D4D (_std--_Deque_alloc_std--_Deque_base_types_unsigned___int64_std--allocator_unsigned___int64_____-.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 */

void __fastcall std::_Compressed_pair<std::_Wrap_alloc<std::allocator<unsigned __int64>>,std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>,1>::~_Compressed_pair<std::_Wrap_alloc<std::allocator<unsigned __int64>>,std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>,1>(
        Microsoft::Diagnostics::AppIdMetadata *a1,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  Microsoft::Diagnostics::AppIdMetadata::Update(a1, a2);
}
