/*
 * XREFs of ?StaticListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18015C850
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015A8E4 (-ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentETWConsumer::StaticListenerThreadProc(
        Microsoft::Diagnostics::CAgentETWConsumer *a1)
{
  const GUID *v1; // r9
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  int v5; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  int *v7; // [rsp+58h] [rbp-30h]
  int v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+64h] [rbp-24h]

  LODWORD(v1) = Microsoft::Diagnostics::CAgentETWConsumer::ListenerThreadProc(a1);
  v5 = (int)v1;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v9 = 0;
    v7 = &v5;
    v8 = 4;
    TlgWrite(v2, &unk_1801D330A, v3, v1, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v1) = v5;
  }
  return (unsigned int)v1;
}
