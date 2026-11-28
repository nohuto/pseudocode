/*
 * XREFs of _lambda_16a0238bdf1c8c4e5eed259ca18bb8e4_::operator() @ 0x1801114E8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_16a0238bdf1c8c4e5eed259ca18bb8e4___::_ScopeExitFn__lambda_16a0238bdf1c8c4e5eed259ca18bb8e4___ @ 0x1801114B8 (wil--details--ScopeExitFn__lambda_16a0238bdf1c8c4e5eed259ca18bb8e4___--_ScopeExitFn__lambda_16a0.c)
 *     ?GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180111BD0 (-GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_16a0238bdf1c8c4e5eed259ca18bb8e4_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 8;
      TlgWrite(v0, &unk_1801E8747, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
