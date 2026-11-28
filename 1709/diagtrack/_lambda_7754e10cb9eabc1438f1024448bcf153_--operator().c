/*
 * XREFs of _lambda_7754e10cb9eabc1438f1024448bcf153_::operator() @ 0x18005D57C
 * Callers:
 *     ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005E23C (-UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_7754e10cb9eabc1438f1024448bcf153_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v5; // [rsp+50h] [rbp-48h]
  __int64 v6; // [rsp+58h] [rbp-40h]
  __int64 v7; // [rsp+60h] [rbp-38h]
  __int64 v8; // [rsp+68h] [rbp-30h]
  __int64 v9; // [rsp+70h] [rbp-28h]
  __int64 v10; // [rsp+78h] [rbp-20h]

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v6 = 8LL;
      v8 = 4LL;
      v10 = 8LL;
      v5 = v3 + 328;
      v7 = v3 + 336;
      v9 = *(_QWORD *)v2->Data4;
      TlgWrite(v0, &unk_1801DF213, v1, v2, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
