/*
 * XREFs of ?Listen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AE34C
 * Callers:
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A0B54 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Listen(Microsoft::Diagnostics::AgentTransport *this)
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
  int AddressLength; // [rsp+38h] [rbp-29h] BYREF
  __int64 v13; // [rsp+40h] [rbp-21h] BYREF
  struct sockaddr Address; // [rsp+48h] [rbp-19h] BYREF
  int v15; // [rsp+58h] [rbp-9h] BYREF
  GUID v16; // [rsp+5Ch] [rbp-5h]
  GUID v17; // [rsp+6Ch] [rbp+Bh]
  _BYTE pData[32]; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 *v19; // [rsp+A0h] [rbp+3Fh]
  __int64 v20; // [rsp+A8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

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
  v17 = Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  if ( v2 )
  {
    v5 = WSAStringToAddressW((LPWSTR)L"127.0.0.1:59873", 2, 0LL, p_Address, &AddressLength);
    if ( v5 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x160,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v5);
    v4 = AddressLength;
  }
  if ( bind(*(_QWORD *)this, p_Address, v4) == -1 )
  {
    v8 = 355LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v7);
  }
  if ( listen(*(_QWORD *)this, 0x7FFFFFFF) == -1 )
  {
    v8 = 357LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v7);
  }
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v13 = *(_QWORD *)this;
      v19 = &v13;
      v20 = 8LL;
      TlgWrite(v9, &unk_1801E3FB7, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
