/*
 * XREFs of ?Listen@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010410C
 * Callers:
 *     ?StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801017B4 (-StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentTransport::Listen(Microsoft::Diagnostics::CAgentTransport *this)
{
  char v2; // cl
  struct sockaddr *p_Address; // rdi
  int v4; // r8d
  unsigned int v5; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  int AddressLength; // [rsp+38h] [rbp-39h] BYREF
  __int64 v13; // [rsp+40h] [rbp-31h] BYREF
  struct sockaddr Address; // [rsp+48h] [rbp-29h] BYREF
  int v15; // [rsp+58h] [rbp-19h] BYREF
  GUID v16; // [rsp+5Ch] [rbp-15h]
  GUID v17; // [rsp+6Ch] [rbp-5h]
  _BYTE pData[32]; // [rsp+80h] [rbp+Fh] BYREF
  __int64 *v19; // [rsp+A0h] [rbp+2Fh]
  __int64 v20; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v2 = *((_BYTE *)this + 200);
  p_Address = (struct sockaddr *)&v15;
  *(_QWORD *)&Address.sa_family = 0LL;
  *(_QWORD *)&Address.sa_data[6] = 0LL;
  if ( v2 )
    p_Address = &Address;
  v15 = 34;
  v16 = HV_GUID_CHILDREN;
  v4 = v2 != 0 ? 16 : 36;
  AddressLength = v4;
  v17 = Microsoft::Diagnostics::CAgentManager::k_hvSocketServiceId;
  if ( v2 )
  {
    v5 = WSAStringToAddressW((LPWSTR)L"127.0.0.1:59873", 2, 0LL, p_Address, &AddressLength);
    if ( v5 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x16A,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v5);
    v4 = AddressLength;
  }
  if ( bind(*(_QWORD *)this, p_Address, v4) == -1 )
  {
    v8 = 365LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v7);
  }
  if ( listen(*(_QWORD *)this, 0x7FFFFFFF) == -1 )
  {
    v8 = 367LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v7);
  }
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v13 = *(_QWORD *)this;
      v19 = &v13;
      v20 = 8LL;
      TlgWrite(v9, &unk_1801CD732, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
