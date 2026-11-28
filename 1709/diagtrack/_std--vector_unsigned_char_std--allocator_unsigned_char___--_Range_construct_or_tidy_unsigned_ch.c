/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Range_construct_or_tidy_unsigned_char_____ptr64__::_1_::catch$9 @ 0x18003E665
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Range_construct_or_tidy_unsigned_char_____ptr64__::_1_::catch_9(
        __int64 a1,
        __int64 a2)
{
  std::vector<enum StorageBufferType>::_Tidy(*(_QWORD *)(a2 + 64));
  throw;
}
