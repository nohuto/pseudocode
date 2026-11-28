/*
 * XREFs of ??$FilteredWin32Apps@AEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAPEAG@Z @ 0x1800879B8
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x180089F48 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ @ 0x18008D33C (-Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ.c)
 */

char __fastcall BatterySaverSettingsDesktopTelemetryClass::FilteredWin32Apps<unsigned short * &>(LPCWSTR *a1)
{
  struct BatterySaverDesktopLoggingProvider *v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = BatterySaverDesktopLoggingProvider::Instance();
  if ( **((_DWORD **)v2 + 1) > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(*((TraceLoggingHProvider *)v2 + 1), 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, *a1);
      LOBYTE(v2) = TlgWrite(v3, &unk_180374B47, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
