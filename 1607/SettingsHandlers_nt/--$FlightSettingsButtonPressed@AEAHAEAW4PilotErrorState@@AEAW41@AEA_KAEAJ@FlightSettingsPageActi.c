/*
 * XREFs of ??$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAAXAEAHAEAW4PilotErrorState@@1AEA_KAEAJ@Z @ 0x1801DEC70
 * Callers:
 *     _lambda_d42c1bf3422b5bc06c48fd06a461b339_::operator() @ 0x1801E002C (_lambda_d42c1bf3422b5bc06c48fd06a461b339_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x1801DD638 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 */

char __fastcall FlightSettingsTelemetryClass::FlightSettingsPageActivity::FlightSettingsButtonPressed<int &,enum PilotErrorState &,enum PilotErrorState &,unsigned __int64 &,long &>(
        __int64 a1,
        __int64 a2,
        int *a3,
        int *a4,
        __int64 a5,
        __int64 a6)
{
  struct FlightSettingsTelemetryProvider *v10; // rax
  const struct _TlgProvider_t *v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  int v14; // [rsp+30h] [rbp-59h] BYREF
  int v15; // [rsp+34h] [rbp-55h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v17; // [rsp+60h] [rbp-29h]
  __int64 v18; // [rsp+68h] [rbp-21h]
  int *v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+78h] [rbp-11h]
  int *v21; // [rsp+80h] [rbp-9h]
  __int64 v22; // [rsp+88h] [rbp-1h]
  __int64 v23; // [rsp+90h] [rbp+7h]
  __int64 v24; // [rsp+98h] [rbp+Fh]
  __int64 v25; // [rsp+A0h] [rbp+17h]
  __int64 v26; // [rsp+A8h] [rbp+1Fh]

  v10 = FlightSettingsTelemetryProvider::Instance();
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v10) = TlgKeywordOn(v11, 0x400000000000uLL);
    if ( (_BYTE)v10 )
    {
      v14 = *a3;
      v19 = &v14;
      v15 = *a4;
      v21 = &v15;
      v23 = a5;
      v25 = a6;
      v17 = a2;
      v18 = 4LL;
      v20 = 4LL;
      v22 = 4LL;
      v24 = 8LL;
      v26 = 4LL;
      LOBYTE(v10) = TlgWrite(
                      v12,
                      &unk_18037D11F,
                      (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                      0LL,
                      7u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v10;
}
