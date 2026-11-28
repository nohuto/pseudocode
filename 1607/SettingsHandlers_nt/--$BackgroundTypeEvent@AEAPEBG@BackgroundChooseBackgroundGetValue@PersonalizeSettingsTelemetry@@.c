/*
 * XREFs of ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x1801742D8
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180177E70 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017B6B0 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ @ 0x1801792A4 (-Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ.c)
 */

char __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::BackgroundTypeEvent<unsigned short const * &>(
        __int64 a1,
        LPCWSTR *a2)
{
  struct PersonalizeSettingsLogging *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-28h] BYREF

  v4 = PersonalizeSettingsLogging::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, *a2);
      LOBYTE(v4) = TlgWrite(
                     v5,
                     &unk_18037665D,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     3u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
