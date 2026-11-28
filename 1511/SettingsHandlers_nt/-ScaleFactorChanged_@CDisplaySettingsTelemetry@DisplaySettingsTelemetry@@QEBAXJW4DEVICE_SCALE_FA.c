/*
 * XREFs of ?ScaleFactorChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXJW4DEVICE_SCALE_FACTOR@@0_NI@Z @ 0x1800D61BC
 * Callers:
 *     ??$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXAEAJAEAW4DEVICE_SCALE_FACTOR@@1$$QEA_NAEAH@Z @ 0x1800D2D70 (--$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@Disp.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800C2EC0 (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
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
  enum DEVICE_SCALE_FACTOR v11; // [rsp+38h] [rbp-49h] BYREF
  int v12; // [rsp+3Ch] [rbp-45h] BYREF
  BOOL v13; // [rsp+40h] [rbp-41h] BYREF
  enum DEVICE_SCALE_FACTOR v14; // [rsp+44h] [rbp-3Dh] BYREF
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

  v9 = (const struct _TlgProvider_t *)*((_QWORD *)DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    if ( TlgKeywordOn(v9, 0x400000000000uLL) )
    {
      v12 = a2;
      v16 = &v12;
      v18 = &v14;
      v20 = &v11;
      v13 = a5;
      v22 = &v13;
      v24 = &a6;
      v17 = 4LL;
      v14 = a3;
      v19 = 4LL;
      v11 = a4;
      v21 = 4LL;
      v23 = 4LL;
      v25 = 4LL;
      TlgWrite(v10, &unk_1802B967D, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
