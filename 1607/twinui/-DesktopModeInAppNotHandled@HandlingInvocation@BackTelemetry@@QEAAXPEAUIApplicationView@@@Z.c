/*
 * XREFs of ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180501ADC
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180008DA0 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

void __fastcall BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled(
        BackTelemetry::HandlingInvocation *this,
        struct IApplicationView *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  struct WindowManagementLogging *v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  const unsigned __int16 *v7; // rdx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rax
  LPCWSTR pszPath; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v14[16]; // [rsp+68h] [rbp-20h] BYREF

  v4 = WindowManagementLogging::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    pszPath = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( a2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v11 = -1LL;
      v12 = -1LL;
      (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &pszPath);
    }
    v5 = WindowManagementLogging::Instance();
    v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
    {
      v8 = &pszDefault;
      if ( pszPath )
        v8 = pszPath;
      v9 = (const WCHAR *)SQM::CensorAppID(v8, v7);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v9);
      TlgWrite(v6, &unk_18069819F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
