/*
 * XREFs of std::_Func_impl__lambda_82d42448d29fc23bc35bde4c3f398605__std::allocator_int__void_enum_Microsoft::Diagnostics::RingBufferType_::_Do_call @ 0x18001F1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl__lambda_82d42448d29fc23bc35bde4c3f398605__std::allocator_int__void_enum_Microsoft::Diagnostics::RingBufferType_::_Do_call(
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
