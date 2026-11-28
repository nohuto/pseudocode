/*
 * XREFs of ??$FilteredWin32Apps@AEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAPEAG@Z @ 0x18004B9FC
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004EF08 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ @ 0x18005B4EC (-Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x180063B78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 */

BOOLEAN __fastcall BatterySaverSettingsDesktopTelemetryClass::FilteredWin32Apps<unsigned short * &>(LPCWSTR *a1)
{
  BOOLEAN result; // al
  TraceLoggingHProvider v3; // r10
  BOOL fPending; // [rsp+30h] [rbp-58h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+60h] [rbp-28h] BYREF

  if ( (`BatterySaverSettingsDesktopTelemetryClass::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BatterySaverSettingsDesktopTelemetryClass::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`BatterySaverSettingsDesktopTelemetryClass::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`BatterySaverSettingsDesktopTelemetryClass::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_1803A62A0 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    Context = &qword_1803A62A0;
    qword_1803A62A8 = *((_QWORD *)BatterySaverDesktopLoggingProvider::Instance() + 1);
    byte_1803A62B0 = 0;
    dword_1803A62B4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A62A0 + 8))(&qword_1803A62A0);
    InitOnceComplete(&`BatterySaverSettingsDesktopTelemetryClass::Instance'::`2'::wrapper, 0, &qword_1803A62A0);
  }
  result = (unsigned __int8)Context;
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    result = TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL);
    if ( result )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, *a1);
      return TlgWrite(v3, &unk_1802B8044, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
