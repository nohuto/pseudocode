/*
 * XREFs of ??$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAAXAEAHAEAW4PilotErrorState@@1AEA_KAEAJ@Z @ 0x1801B2BE4
 * Callers:
 *     _lambda_d0e092a068d434166801e37bbf8354fc_::operator() @ 0x1801B4B2C (_lambda_d0e092a068d434166801e37bbf8354fc_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 */

void __fastcall FlightSettingsTelemetryClass::FlightSettingsPageActivity::FlightSettingsButtonPressed<int &,enum PilotErrorState &,enum PilotErrorState &,unsigned __int64 &,long &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  int *v9; // r9
  __int64 v10; // r10
  int *v11; // r11
  int v12; // [rsp+30h] [rbp-49h] BYREF
  int v13; // [rsp+34h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15; // [rsp+60h] [rbp-19h]
  __int64 v16; // [rsp+68h] [rbp-11h]
  int *v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  int *v19; // [rsp+80h] [rbp+7h]
  __int64 v20; // [rsp+88h] [rbp+Fh]
  __int64 v21; // [rsp+90h] [rbp+17h]
  __int64 v22; // [rsp+98h] [rbp+1Fh]
  __int64 v23; // [rsp+A0h] [rbp+27h]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]

  v7 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v7 > 5u )
  {
    if ( TlgKeywordOn(v7, 0x400000000000uLL) )
    {
      v13 = *v11;
      v17 = &v13;
      v12 = *v9;
      v19 = &v12;
      v21 = a5;
      v23 = a6;
      v15 = a2;
      v16 = 4LL;
      v18 = 4LL;
      v20 = 4LL;
      v22 = 8LL;
      v24 = 4LL;
      TlgWrite(v8, &unk_1802C081A, (LPCGUID)(v10 + 8), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
