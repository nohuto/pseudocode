/*
 * XREFs of ??$ColorPrevalenceTitleBarChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z @ 0x180185DB8
 * Callers:
 *     ?SetValue@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18018A8C0 (-SetValue@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@ThemeSettingsLogging@@KAPEAV1@XZ @ 0x18017933C (-Instance@ThemeSettingsLogging@@KAPEAV1@XZ.c)
 */

char __fastcall ThemeSettingsTelemetry::ColorPrevalenceTitleBarChanged<long &,_GUID,bool &>(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  struct ThemeSettingsLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  __int128 v9; // xmm0
  __int128 v11; // [rsp+38h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v13; // [rsp+68h] [rbp+17h]
  __int64 v14; // [rsp+70h] [rbp+1Fh]
  __int128 *v15; // [rsp+78h] [rbp+27h]
  __int64 v16; // [rsp+80h] [rbp+2Fh]
  __int64 v17; // [rsp+88h] [rbp+37h]
  __int64 v18; // [rsp+90h] [rbp+3Fh]

  v6 = ThemeSettingsLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(v7, 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      v9 = *a2;
      v13 = a1;
      v14 = 4LL;
      v11 = v9;
      v15 = &v11;
      v16 = 16LL;
      v17 = a3;
      v18 = 1LL;
      LOBYTE(v6) = TlgWrite(v8, &unk_1803790DC, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
