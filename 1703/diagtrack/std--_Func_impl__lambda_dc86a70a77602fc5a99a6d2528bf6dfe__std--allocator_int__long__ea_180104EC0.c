/*
 * XREFs of std::_Func_impl__lambda_dc86a70a77602fc5a99a6d2528bf6dfe__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::CIoRequest__&___ptr64_::_Do_call @ 0x180104EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Func_impl__lambda_dc86a70a77602fc5a99a6d2528bf6dfe__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::CIoRequest______ptr64_::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  const char *v4; // r9
  struct _WSABUF v6; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a2;
  v3 = 0;
  v6.len = *(_DWORD *)(v2 + 32) - *(_DWORD *)(v2 + 88) - *(_DWORD *)(v2 + 24);
  v6.buf = (CHAR *)(*(_QWORD *)(v2 + 24) + *(unsigned int *)(v2 + 88));
  if ( WSARecv(**(_QWORD **)(a1 + 8), &v6, 1u, 0LL, (LPDWORD)(v2 + 16), (LPWSAOVERLAPPED)(v2 + 48), 0LL) == -1
    && GetLastError() != 997 )
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0xE8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                           v4);
  }
  return v3;
}
