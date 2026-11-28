/*
 * XREFs of ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x180196AC8
 * Callers:
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBGAEAK@Z @ 0x1801966C0 (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQ.c)
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBG$$QEAK@Z @ 0x1801967C8 (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBG.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180072B48 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?get@?$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z @ 0x1801915AC (-get@-$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z.c)
 */

void __fastcall PenSettingsTelemetry::PenButtonCustomizationSettingChanged_(
        PenSettingsTelemetry *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        const WCHAR *pwsz,
        unsigned int a6)
{
  TraceLoggingHProvider *v9; // rax
  int v10; // r11d
  TraceLoggingHProvider v11; // r10
  int v12; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-55h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-19h] BYREF
  int *v17; // [rsp+80h] [rbp-9h]
  int v18; // [rsp+88h] [rbp-1h]
  int v19; // [rsp+8Ch] [rbp+3h]
  _BYTE v20[16]; // [rsp+90h] [rbp+7h] BYREF
  unsigned int *v21; // [rsp+A0h] [rbp+17h]
  int v22; // [rsp+A8h] [rbp+1Fh]
  int v23; // [rsp+ACh] [rbp+23h]

  v9 = (TraceLoggingHProvider *)wil::details::static_lazy<PenSettingsLogging>::get(
                                  (__int64)this,
                                  (void (__cdecl *)())lambda_69484c49dd24e69b3329e5794dcebd1b_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v9[1] > 5u )
  {
    if ( TlgKeywordOn(v9[1], 0x400000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a3);
      v19 = 0;
      v17 = &v12;
      v12 = a4;
      v18 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, pwsz);
      v23 = 0;
      v21 = &v13;
      v13 = a6;
      v22 = v10;
      TlgWrite(v11, &unk_1802FE84F, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
