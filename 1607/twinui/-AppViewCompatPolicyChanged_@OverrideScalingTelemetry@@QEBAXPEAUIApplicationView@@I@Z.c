/*
 * XREFs of ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1804529C4
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103170 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Instance@OverrideScalingLogging@@KAPEAV1@XZ @ 0x180452AE4 (-Instance@OverrideScalingLogging@@KAPEAV1@XZ.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

void __fastcall OverrideScalingTelemetry::AppViewCompatPolicyChanged_(
        OverrideScalingTelemetry *this,
        struct IApplicationView *a2,
        int a3)
{
  wil::TraceLoggingProvider *v4; // rax
  struct OverrideScalingLogging *v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  const unsigned __int16 *v7; // rdx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rax
  LPCWSTR pszPath; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h]
  __int64 v12; // [rsp+40h] [rbp-9h]
  _BYTE pData[32]; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp+27h] BYREF
  int *v15; // [rsp+80h] [rbp+37h]
  int v16; // [rsp+88h] [rbp+3Fh]
  int v17; // [rsp+8Ch] [rbp+43h]
  int v18; // [rsp+C0h] [rbp+77h] BYREF

  v18 = a3;
  v4 = OverrideScalingLogging::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    pszPath = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v11 = -1LL;
    v12 = -1LL;
    (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &pszPath);
    v5 = OverrideScalingLogging::Instance();
    v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x400000000000uLL) )
    {
      v8 = &pszDefault;
      if ( pszPath )
        v8 = pszPath;
      v9 = (const WCHAR *)SQM::CensorAppID(v8, v7);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v9);
      v17 = 0;
      v15 = &v18;
      v16 = 4;
      TlgWrite(v6, &unk_180694FAF, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
