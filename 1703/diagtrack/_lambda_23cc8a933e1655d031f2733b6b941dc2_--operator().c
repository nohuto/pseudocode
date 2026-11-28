/*
 * XREFs of _lambda_23cc8a933e1655d031f2733b6b941dc2_::operator() @ 0x18014AF28
 * Callers:
 *     wil::details::ScopeExitFn__lambda_23cc8a933e1655d031f2733b6b941dc2___::_ScopeExitFn__lambda_23cc8a933e1655d031f2733b6b941dc2___ @ 0x18014AEE8 (wil--details--ScopeExitFn__lambda_23cc8a933e1655d031f2733b6b941dc2___--_ScopeExitFn__lambda_23cc.c)
 *     ?IsAotPermitted@CAotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18014B6A4 (-IsAotPermitted@CAotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_23cc8a933e1655d031f2733b6b941dc2_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 1;
      TlgWrite(v0, &unk_1801D1B4E, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
