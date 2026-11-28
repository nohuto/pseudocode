/*
 * XREFs of ?ScaleFactorChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXJW4DEVICE_SCALE_FACTOR@@0_NI@Z @ 0x1800DB520
 * Callers:
 *     ??$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXAEAJAEAW4DEVICE_SCALE_FACTOR@@1$$QEA_NAEAH@Z @ 0x1800D8130 (--$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@Disp.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BF7A0 (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ScaleFactorChanged_(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry *this,
        int a2,
        enum DEVICE_SCALE_FACTOR a3,
        enum DEVICE_SCALE_FACTOR a4,
        bool a5,
        char a6)
{
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  int v11; // [rsp+38h] [rbp-49h] BYREF
  enum DEVICE_SCALE_FACTOR v12; // [rsp+3Ch] [rbp-45h] BYREF
  enum DEVICE_SCALE_FACTOR v13; // [rsp+40h] [rbp-41h] BYREF
  BOOL v14; // [rsp+44h] [rbp-3Dh] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-39h] BYREF
  int *v16; // [rsp+68h] [rbp-19h]
  __int64 v17; // [rsp+70h] [rbp-11h]
  enum DEVICE_SCALE_FACTOR *v18; // [rsp+78h] [rbp-9h]
  __int64 v19; // [rsp+80h] [rbp-1h]
  enum DEVICE_SCALE_FACTOR *v20; // [rsp+88h] [rbp+7h]
  __int64 v21; // [rsp+90h] [rbp+Fh]
  BOOL *v22; // [rsp+98h] [rbp+17h]
  __int64 v23; // [rsp+A0h] [rbp+1Fh]
  char *v24; // [rsp+A8h] [rbp+27h]
  __int64 v25; // [rsp+B0h] [rbp+2Fh]

  v9 = (const struct _TlgProvider_t *)*((_QWORD *)DisplaySettingsLogging::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    if ( TlgKeywordOn(v9, 0x400000000000uLL) )
    {
      v11 = a2;
      v16 = &v11;
      v18 = &v12;
      v20 = &v13;
      v14 = a5;
      v22 = &v14;
      v24 = &a6;
      v17 = 4LL;
      v12 = a3;
      v19 = 4LL;
      v13 = a4;
      v21 = 4LL;
      v23 = 4LL;
      v25 = 4LL;
      TlgWrite(v10, &unk_1803759BE, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
