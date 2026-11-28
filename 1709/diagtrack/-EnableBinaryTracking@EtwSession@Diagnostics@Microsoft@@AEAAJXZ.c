/*
 * XREFs of ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x180135964
 * Callers:
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180135658 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801370B0 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string@GU.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EtwSession::EnableBinaryTracking(Microsoft::Diagnostics::EtwSession *this)
{
  TRACEHANDLE v1; // rcx
  const GUID *v2; // r9
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  char TraceInformation[4]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+34h] [rbp-44h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v1 = *((_QWORD *)this + 4);
  TraceInformation[0] = 1;
  LODWORD(v2) = TraceSetInformation(v1, TraceProviderBinaryTracking, TraceInformation, 1u);
  v7 = (int)v2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v11 = 0;
    v9 = &v7;
    v10 = 4;
    TlgWrite(v3, &unk_1801EA401, v4, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v2) = v7;
  }
  if ( (int)v2 > 0 )
    LODWORD(v2) = (unsigned __int16)v2 | 0x80070000;
  return (unsigned int)v2;
}
