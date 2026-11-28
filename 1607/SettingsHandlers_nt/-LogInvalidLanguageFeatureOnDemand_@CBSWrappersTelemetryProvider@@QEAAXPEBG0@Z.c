/*
 * XREFs of ?LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z @ 0x18012AC80
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$0 @ 0x180123CE4 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_180123CE4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@CBSWrappers@@KAPEAV1@XZ @ 0x18012A7A4 (-Instance@CBSWrappers@@KAPEAV1@XZ.c)
 */

void __fastcall CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand_(
        CBSWrappersTelemetryProvider *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  struct CBSWrappers *v5; // rax
  TraceLoggingHProvider v6; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-28h] BYREF

  v5 = CBSWrappers::Instance();
  if ( **((_DWORD **)v5 + 1) > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, a3);
      TlgWrite(v6, &unk_180376059, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
