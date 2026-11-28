/*
 * XREFs of ??$BrightnessChanged@AEAHAEAHAEA_NAEA_NAEA_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXAEAH0AEA_N11@Z @ 0x1800C8ACC
 * Callers:
 *     _lambda_60f6031f8def5a6cee1fc7b761b8de0d_::operator() @ 0x1800C94FC (_lambda_60f6031f8def5a6cee1fc7b761b8de0d_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BF7A0 (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 */

char __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::BrightnessChanged<int &,int &,bool &,bool &,bool &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  struct DisplaySettingsLogging *v9; // rax
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  _BYTE pData[32]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v14; // [rsp+58h] [rbp-11h]
  __int64 v15; // [rsp+60h] [rbp-9h]
  __int64 v16; // [rsp+68h] [rbp-1h]
  __int64 v17; // [rsp+70h] [rbp+7h]
  __int64 v18; // [rsp+78h] [rbp+Fh]
  __int64 v19; // [rsp+80h] [rbp+17h]
  __int64 v20; // [rsp+88h] [rbp+1Fh]
  __int64 v21; // [rsp+90h] [rbp+27h]
  __int64 v22; // [rsp+98h] [rbp+2Fh]
  __int64 v23; // [rsp+A0h] [rbp+37h]

  v9 = DisplaySettingsLogging::Instance();
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn(v10, 0x400000000000uLL);
    if ( (_BYTE)v9 )
    {
      v22 = a5;
      v14 = a1;
      v15 = 4LL;
      v16 = a2;
      v17 = 4LL;
      v18 = a3;
      v19 = 1LL;
      v20 = a4;
      v21 = 1LL;
      v23 = 1LL;
      LOBYTE(v9) = TlgWrite(v11, &unk_1803753C3, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v9;
}
