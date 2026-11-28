/*
 * XREFs of _lambda_8467fc15ed47770367e14bc94fec82ac_::operator() @ 0x1800AD9C8
 * Callers:
 *     std::_Func_impl__lambda_8467fc15ed47770367e14bc94fec82ac__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IoRequest__&___ptr64_::_Do_call @ 0x1800AF060 (std--_Func_impl__lambda_8467fc15ed47770367e14bc94fec82ac__std--allocator_int__long__ea_1800AF060.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall lambda_8467fc15ed47770367e14bc94fec82ac_::operator()(SOCKET **a1)
{
  struct sockaddr *p_Address; // rsi
  SOCKET *v3; // rcx
  char v4; // al
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int v8; // eax
  SOCKET *v9; // rax
  SOCKET *v10; // rax
  int AddressLength; // [rsp+40h] [rbp-49h] BYREF
  char optval[4]; // [rsp+44h] [rbp-45h] BYREF
  char v13[8]; // [rsp+48h] [rbp-41h] BYREF
  sockaddr name; // [rsp+50h] [rbp-39h] BYREF
  struct sockaddr Address; // [rsp+60h] [rbp-29h] BYREF
  int v16; // [rsp+70h] [rbp-19h] BYREF
  GUID v17; // [rsp+74h] [rbp-15h]
  GUID v18; // [rsp+84h] [rbp-5h]
  _QWORD v19[5]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *(_QWORD *)&Address.sa_family = 0LL;
  p_Address = (struct sockaddr *)&v16;
  *(_QWORD *)&Address.sa_data[6] = 0LL;
  v16 = 34;
  v17 = HV_GUID_PARENT;
  v3 = *a1;
  v18 = Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v4 = *((_BYTE *)v3 + 200);
  if ( v4 )
    p_Address = &Address;
  AddressLength = v4 != 0 ? 16 : 36;
  if ( *((_BYTE *)v3 + 200) )
  {
    *(_QWORD *)name.sa_data = 0LL;
    *(_DWORD *)&name.sa_data[8] = 0;
    *(_WORD *)&name.sa_data[12] = 0;
    name.sa_family = 2;
    if ( bind(*v3, &name, 16) == -1 )
    {
      v6 = 291LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v5);
    }
    v8 = WSAStringToAddressW((LPWSTR)L"127.0.0.1:59873", 2, 0LL, p_Address, &AddressLength);
    if ( v8 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x125,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v8);
  }
  else
  {
    LODWORD(v19[0]) = 34;
    *(GUID *)((char *)v19 + 4) = HV_GUID_ZERO;
    *(GUID *)((char *)&v19[2] + 4) = HV_GUID_ZERO;
    if ( bind(*v3, (const struct sockaddr *)v19, 36) == -1 )
    {
      v6 = 300LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v5);
    }
    v9 = *a1;
    *(_DWORD *)optval = 1;
    if ( setsockopt(*v9, 1, 2, optval, 4) == -1 )
    {
      v6 = 311LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v5);
    }
    v10 = *a1;
    *(_DWORD *)v13 = 10000;
    if ( setsockopt(*v10, 1, 1, v13, 4) == -1 )
    {
      v6 = 319LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v5);
    }
  }
  if ( !((unsigned int (__fastcall *)(SOCKET, struct sockaddr *, _QWORD, _QWORD, _DWORD, _QWORD, SOCKET))(*a1)[16])(
          **a1,
          p_Address,
          (unsigned int)AddressLength,
          0LL,
          0,
          0LL,
          *a1[1] + 48)
    && GetLastError() != 997 )
  {
    v6 = 330LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v5);
  }
  return 0LL;
}
