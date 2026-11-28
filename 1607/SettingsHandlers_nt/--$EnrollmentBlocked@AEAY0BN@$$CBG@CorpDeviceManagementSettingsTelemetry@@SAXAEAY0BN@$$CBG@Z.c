/*
 * XREFs of ??$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z @ 0x1801A9BE8
 * Callers:
 *     ?get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801AF5F0 (-get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ @ 0x1801AE1C4 (-Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ.c)
 */

char CorpDeviceManagementSettingsTelemetry::EnrollmentBlocked<unsigned short const (&)[29]>()
{
  struct CorpDeviceManagementSettingsLogging *v0; // rax
  TraceLoggingHProvider v1; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  v0 = CorpDeviceManagementSettingsLogging::Instance();
  if ( **((_DWORD **)v0 + 1) > 5u )
  {
    LOBYTE(v0) = TlgKeywordOn(*((TraceLoggingHProvider *)v0 + 1), 0x200000000000uLL);
    if ( (_BYTE)v0 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v4, L"Blocked by Registration APIs");
      LOBYTE(v0) = TlgWrite(v1, &unk_18037C28D, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v0;
}
