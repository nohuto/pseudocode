/*
 * XREFs of ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180129328
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7D88 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DoesAppHaveQuirk@ShellPositionerTelemetry@@CA_NPEAUIApplicationView@@W4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z @ 0x1804FE2BC (-DoesAppHaveQuirk@ShellPositionerTelemetry@@CA_NPEAUIApplicationView@@W4__MIDL___MIDL_itf_shpriv.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellPositionerTelemetry::PositionViewForActivation_(__int64 a1, CWinRTApplicationView *a2, int a3)
{
  wil::TraceLoggingProvider *v5; // rax
  __int64 (__fastcall *v6)(CWinRTApplicationView *, LPWSTR *); // rax
  struct WindowManagementLogging *v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  const unsigned __int16 *v9; // rdx
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rax
  char v12; // [rsp+38h] [rbp-49h] BYREF
  char HaveQuirk; // [rsp+39h] [rbp-48h] BYREF
  int v14; // [rsp+3Ch] [rbp-45h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-41h] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h]
  __int64 v17; // [rsp+50h] [rbp-31h]
  __int64 v18; // [rsp+58h] [rbp-29h]
  _BYTE pData[32]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v20[16]; // [rsp+88h] [rbp+7h] BYREF
  int *v21; // [rsp+98h] [rbp+17h]
  int v22; // [rsp+A0h] [rbp+1Fh]
  int v23; // [rsp+A4h] [rbp+23h]
  char *p_HaveQuirk; // [rsp+A8h] [rbp+27h]
  int v25; // [rsp+B0h] [rbp+2Fh]
  int v26; // [rsp+B4h] [rbp+33h]
  char *v27; // [rsp+B8h] [rbp+37h]
  int v28; // [rsp+C0h] [rbp+3Fh]
  int v29; // [rsp+C4h] [rbp+43h]

  v18 = -2LL;
  v5 = WindowManagementLogging::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
  {
    pszPath = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v16 = -1LL;
    v17 = -1LL;
    v6 = *(__int64 (__fastcall **)(CWinRTApplicationView *, LPWSTR *))(*(_QWORD *)a2 + 112LL);
    if ( v6 == CWinRTApplicationView::GetAppUserModelId )
      CWinRTApplicationView::GetAppUserModelId(a2, (LPWSTR *)&pszPath);
    else
      v6(a2, (LPWSTR *)&pszPath);
    v7 = WindowManagementLogging::Instance();
    v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
    if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL) )
    {
      v10 = &pszDefault;
      if ( pszPath )
        v10 = pszPath;
      v11 = (const WCHAR *)SQM::CensorAppID(v10, v9);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v11);
      v14 = a3;
      v21 = &v14;
      v22 = 4;
      v23 = 0;
      HaveQuirk = ShellPositionerTelemetry::DoesAppHaveQuirk(a2);
      p_HaveQuirk = &HaveQuirk;
      v25 = 1;
      v26 = 0;
      if ( (unsigned __int8)ShellPositionerTelemetry::DoesAppHaveQuirk(a2)
        || (v12 = 0, (unsigned __int8)ShellPositionerTelemetry::DoesAppHaveQuirk(a2)) )
      {
        v12 = 1;
      }
      v27 = &v12;
      v28 = 1;
      v29 = 0;
      TlgWrite(v8, &unk_180697F7A, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
