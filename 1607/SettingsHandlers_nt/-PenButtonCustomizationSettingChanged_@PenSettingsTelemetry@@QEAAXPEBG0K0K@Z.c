/*
 * XREFs of ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x1801C7F38
 * Callers:
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBG$$QEAK@Z @ 0x1801C7CFC (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBG.c)
 *     ?LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C7EAC (-LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSetting.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@PenSettingsLogging@@KAPEAV1@XZ @ 0x1801C60CC (-Instance@PenSettingsLogging@@KAPEAV1@XZ.c)
 */

void __fastcall PenSettingsTelemetry::PenButtonCustomizationSettingChanged_(
        PenSettingsTelemetry *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        const WCHAR *pwsz,
        unsigned int a6)
{
  struct PenSettingsLogging *v9; // rax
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

  v9 = PenSettingsLogging::Instance();
  if ( **((_DWORD **)v9 + 1) > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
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
      TlgWrite(v11, &unk_18037CB37, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
