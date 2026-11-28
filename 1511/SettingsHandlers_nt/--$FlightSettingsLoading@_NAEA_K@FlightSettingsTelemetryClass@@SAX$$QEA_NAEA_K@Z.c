/*
 * XREFs of ??$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z @ 0x1801B2E38
 * Callers:
 *     ??1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B4808 (--1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B6590 (-GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x1801B1108 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall FlightSettingsTelemetryClass::FlightSettingsLoading<bool,unsigned __int64 &>(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  BOOL fPending; // [rsp+38h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  __int64 v10; // [rsp+68h] [rbp+27h]
  int v11; // [rsp+70h] [rbp+2Fh]
  int v12; // [rsp+74h] [rbp+33h]
  __int64 v13; // [rsp+78h] [rbp+37h]
  int v14; // [rsp+80h] [rbp+3Fh]
  int v15; // [rsp+84h] [rbp+43h]

  if ( (`FlightSettingsTelemetryClass::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FlightSettingsTelemetryClass::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`FlightSettingsTelemetryClass::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FlightSettingsTelemetryClass::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_1803A68B0 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    Context = &qword_1803A68B0;
    qword_1803A68B8 = *((_QWORD *)FlightSettingsTelemetryProvider::Instance() + 1);
    byte_1803A68C0 = 0;
    dword_1803A68C4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A68B0 + 8))(&qword_1803A68B0);
    InitOnceComplete(&`FlightSettingsTelemetryClass::Instance'::`2'::wrapper, 0, &qword_1803A68B0);
  }
  result = (unsigned __int8)Context;
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    result = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( result )
    {
      v12 = 0;
      v15 = 0;
      v10 = a1;
      v11 = 1;
      v13 = a2;
      v14 = 8;
      return TlgWrite(v6, &unk_1802C091C, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
