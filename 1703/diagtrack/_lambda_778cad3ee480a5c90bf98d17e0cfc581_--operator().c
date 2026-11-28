/*
 * XREFs of _lambda_778cad3ee480a5c90bf98d17e0cfc581_::operator() @ 0x1800D85FC
 * Callers:
 *     ?UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D8BF0 (-UpdateMovingWindowToCurrentDay@CBandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_778cad3ee480a5c90bf98d17e0cfc581_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v5; // [rsp+50h] [rbp-58h]
  __int64 v6; // [rsp+58h] [rbp-50h]
  __int64 v7; // [rsp+60h] [rbp-48h]
  __int64 v8; // [rsp+68h] [rbp-40h]
  __int64 v9; // [rsp+70h] [rbp-38h]
  __int64 v10; // [rsp+78h] [rbp-30h]

  if ( (unsigned int)hProvider > 5 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v6 = 8LL;
      v8 = 4LL;
      v10 = 8LL;
      v5 = v3 + 320;
      v7 = v3 + 328;
      v9 = *(_QWORD *)v2->Data4;
      TlgWrite(v0, &unk_1801C88DA, v1, v2, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
