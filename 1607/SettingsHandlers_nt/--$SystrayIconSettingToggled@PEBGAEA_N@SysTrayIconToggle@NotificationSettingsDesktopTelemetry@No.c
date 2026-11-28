/*
 * XREFs of ??$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800EA9BC
 * Callers:
 *     ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800ED0A0 (-SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVC.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@NotificationSettingsLogging@@KAPEAV1@XZ @ 0x1800EC324 (-Instance@NotificationSettingsLogging@@KAPEAV1@XZ.c)
 */

char __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::SystrayIconSettingToggled<unsigned short const *,bool &>(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3)
{
  struct NotificationSettingsLogging *v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]

  v6 = NotificationSettingsLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a2);
      v13 = 0;
      v11 = a3;
      v12 = 1;
      LOBYTE(v6) = TlgWrite(
                     v7,
                     &unk_180375AA7,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
