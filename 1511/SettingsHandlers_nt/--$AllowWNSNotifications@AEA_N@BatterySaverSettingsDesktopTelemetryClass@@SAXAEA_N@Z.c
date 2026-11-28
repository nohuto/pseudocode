/*
 * XREFs of ??$AllowWNSNotifications@AEA_N@BatterySaverSettingsDesktopTelemetryClass@@SAXAEA_N@Z @ 0x18004B7AC
 * Callers:
 *     ?SetValue@CBatterySaverSettingsEnergySaverEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18005E940 (-SetValue@CBatterySaverSettingsEnergySaverEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ @ 0x18005B4EC (-Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 */

BOOLEAN __fastcall BatterySaverSettingsDesktopTelemetryClass::AllowWNSNotifications<bool &>(__int64 a1)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  BOOL fPending; // [rsp+30h] [rbp-58h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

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
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    result = TlgKeywordOn(v3, 0x400000000000uLL);
    if ( result )
    {
      v10 = 0;
      v8 = a1;
      v9 = 1;
      return TlgWrite(v4, &unk_1802B8009, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
