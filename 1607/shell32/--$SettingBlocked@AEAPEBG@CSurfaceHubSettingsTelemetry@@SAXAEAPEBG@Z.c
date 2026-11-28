/*
 * XREFs of ??$SettingBlocked@AEAPEBG@CSurfaceHubSettingsTelemetry@@SAXAEAPEBG@Z @ 0x180532AE4
 * Callers:
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800338B0 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ @ 0x180533E70 (-Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ.c)
 */

int __fastcall CSurfaceHubSettingsTelemetry::SettingBlocked<unsigned short const * &>(LPCWSTR *a1)
{
  struct SurfaceHubSettingsEnvironmentLogger *v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = SurfaceHubSettingsEnvironmentLogger::Instance();
  if ( **((_DWORD **)v2 + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, *a1);
    LODWORD(v2) = TlgWrite(v3, &unk_180633C3F, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
