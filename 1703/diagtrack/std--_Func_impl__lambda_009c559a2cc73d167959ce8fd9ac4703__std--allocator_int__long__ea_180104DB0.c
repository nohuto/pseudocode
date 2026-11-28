/*
 * XREFs of std::_Func_impl__lambda_009c559a2cc73d167959ce8fd9ac4703__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::CIoRequest__&___ptr64_::_Do_call @ 0x180104DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_impl__lambda_009c559a2cc73d167959ce8fd9ac4703__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::CIoRequest______ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // ebx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, __int64))(*(_QWORD *)(a1 + 8) + 136LL))(
          **(_QWORD **)(a1 + 8),
          **(_QWORD **)(a1 + 16),
          *(_QWORD *)(*(_QWORD *)a2 + 24LL),
          0LL,
          **(_DWORD **)(a1 + 24),
          **(_DWORD **)(a1 + 24),
          0LL,
          *(_QWORD *)a2 + 48LL)
    && GetLastError() != 997 )
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x1A2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                           v3);
  }
  return v2;
}
