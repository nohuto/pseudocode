/*
 * XREFs of wil::details::ScopeExitFn__lambda_99d856bf191868e61f4f742f65f9ab5b___::_ScopeExitFn__lambda_99d856bf191868e61f4f742f65f9ab5b___ @ 0x1800CBF38
 * Callers:
 *     _Microsoft::Diagnostics::CAlternativeSlot::GetTimeToExpirationFiletime_::_1_::dtor$1 @ 0x18008A46E (_Microsoft--Diagnostics--CAlternativeSlot--GetTimeToExpirationFiletime_--_1_--dtor$1.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_99d856bf191868e61f4f742f65f9ab5b___::_ScopeExitFn__lambda_99d856bf191868e61f4f742f65f9ab5b___(
        __int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+58h] [rbp-20h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      {
        v5 = *(_QWORD *)&v3->Data1;
        v6 = 8LL;
        TlgWrite(v1, &unk_1801D1847, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
