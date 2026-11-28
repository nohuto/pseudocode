/*
 * XREFs of ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z @ 0x18017418C
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017B6B0 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@ThemeSettingsLogging@@KAPEAV1@XZ @ 0x18017933C (-Instance@ThemeSettingsLogging@@KAPEAV1@XZ.c)
 */

char __fastcall ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
        LPCWSTR *a1,
        LPCWSTR *a2)
{
  struct ThemeSettingsLogging *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = ThemeSettingsLogging::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, *a2);
      LOBYTE(v4) = TlgWrite(v5, &unk_180376690, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
