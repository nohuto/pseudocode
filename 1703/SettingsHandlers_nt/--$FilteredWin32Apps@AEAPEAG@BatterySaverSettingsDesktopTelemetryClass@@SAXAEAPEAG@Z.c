/*
 * XREFs of ??$FilteredWin32Apps@AEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAPEAG@Z @ 0x18009D060
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDesktopLoggingProvider@@P6AXXZ@Z @ 0x180099C24 (-get@-$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDeskto.c)
 */

char __fastcall BatterySaverSettingsDesktopTelemetryClass::FilteredWin32Apps<unsigned short * &>(LPCWSTR *a1)
{
  TraceLoggingHProvider *v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = (TraceLoggingHProvider *)wil::details::static_lazy<BatterySaverDesktopLoggingProvider>::get(
                                  (__int64)a1,
                                  (void (__cdecl *)())lambda_34f4470efcff5d258dee0fdf30df764f_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v2[1] > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v2[1], 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, *a1);
      LOBYTE(v2) = TlgWrite(v3, &unk_180329B81, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
