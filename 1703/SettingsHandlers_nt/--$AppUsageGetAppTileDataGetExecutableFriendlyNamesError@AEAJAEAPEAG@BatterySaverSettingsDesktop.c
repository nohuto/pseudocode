/*
 * XREFs of ??$AppUsageGetAppTileDataGetExecutableFriendlyNamesError@AEAJAEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAJAEAPEAG@Z @ 0x18009CFAC
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDesktopLoggingProvider@@P6AXXZ@Z @ 0x180099C24 (-get@-$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDeskto.c)
 */

char __fastcall BatterySaverSettingsDesktopTelemetryClass::AppUsageGetAppTileDataGetExecutableFriendlyNamesError<long &,unsigned short * &>(
        __int64 a1,
        const WCHAR **a2)
{
  TraceLoggingHProvider *v4; // rax
  const WCHAR *v5; // rdx
  TraceLoggingHProvider v6; // r10
  UINT32 cData; // r11d
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+58h] [rbp-30h]
  int v12; // [rsp+5Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = (TraceLoggingHProvider *)wil::details::static_lazy<BatterySaverDesktopLoggingProvider>::get(
                                  a1,
                                  (void (__cdecl *)())lambda_34f4470efcff5d258dee0fdf30df764f_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v4[1] > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v4[1], 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v12 = 0;
      v5 = *a2;
      v11 = 4;
      v10 = a1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v5);
      LOBYTE(v4) = TlgWrite(v6, &unk_180329BB3, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
