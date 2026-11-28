/*
 * XREFs of ??$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingTelemetryFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingTelemetryFlags@@$$QEA_N@Z @ 0x1801DBDFC
 * Callers:
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingTelemetryFlags@@@Z @ 0x1801DEA80 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x1801DD638 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 */

char __fastcall FlightSettingsTelemetryClass::FlightSettingsOnlineBranchChange<unsigned short const * &,enum FlightingTelemetryFlags &,bool>(
        LPCWSTR *a1,
        int *a2,
        __int64 a3)
{
  struct FlightSettingsTelemetryProvider *v6; // rax
  int v7; // ecx
  TraceLoggingHProvider v8; // r10
  int v10; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-48h] BYREF
  int *v13; // [rsp+70h] [rbp-38h]
  int v14; // [rsp+78h] [rbp-30h]
  int v15; // [rsp+7Ch] [rbp-2Ch]
  __int64 v16; // [rsp+80h] [rbp-28h]
  int v17; // [rsp+88h] [rbp-20h]
  int v18; // [rsp+8Ch] [rbp-1Ch]

  v6 = FlightSettingsTelemetryProvider::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x200000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a1);
      v15 = 0;
      v7 = *a2;
      v18 = 0;
      v13 = &v10;
      v10 = v7;
      v14 = 4;
      v16 = a3;
      v17 = 1;
      LOBYTE(v6) = TlgWrite(v8, &unk_18037CF34, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
