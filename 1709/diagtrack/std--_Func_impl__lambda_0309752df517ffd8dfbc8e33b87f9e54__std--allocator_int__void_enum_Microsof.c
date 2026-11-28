/*
 * XREFs of std::_Func_impl__lambda_0309752df517ffd8dfbc8e33b87f9e54__std::allocator_int__void_enum_Microsoft::Diagnostics::RingBufferType_::_Do_call @ 0x1800056F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl__lambda_0309752df517ffd8dfbc8e33b87f9e54__std::allocator_int__void_enum_Microsoft::Diagnostics::RingBufferType_::_Do_call(
        __int64 a1,
        unsigned int *a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * *a2 + 8);
  **(_DWORD **)(a1 + 16) += *(_DWORD *)(v2 + 40);
  result = *(unsigned int *)(v2 + 44);
  **(_DWORD **)(a1 + 24) += result;
  return result;
}
