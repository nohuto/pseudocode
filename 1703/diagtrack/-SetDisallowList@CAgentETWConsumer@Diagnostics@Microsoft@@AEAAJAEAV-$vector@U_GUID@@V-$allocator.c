/*
 * XREFs of ?SetDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18015BE10
 * Callers:
 *     ?UpdateDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015CC40 (-UpdateDisallowList@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentETWConsumer::SetDisallowList(__int64 a1, __int64 a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  ULONG v7; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 64) == -1LL )
    return 0LL;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v4, &unk_1801D2F00, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = TraceSetInformation(
         *(_QWORD *)(a1 + 64),
         TraceSetDisallowList,
         *(PVOID *)a2,
         (*(_DWORD *)(a2 + 8) - *(_DWORD *)a2) & 0xFFFFFFF0);
  if ( !v7 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x426,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
             (const char *)v7);
}
