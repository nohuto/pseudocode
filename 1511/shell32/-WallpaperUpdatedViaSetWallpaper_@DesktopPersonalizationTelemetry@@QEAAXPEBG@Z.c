/*
 * XREFs of ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x1804C1B64
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804C1760 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     ?Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ @ 0x180124FAC (-Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(
        DesktopPersonalizationTelemetry *this,
        const unsigned __int16 *a2)
{
  struct DesktopPersonalizationTelemetry *v3; // rax
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v3 = DesktopPersonalizationTelemetry::Instance();
  if ( **((_DWORD **)v3 + 1) > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v3 + 1), 0x400000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, a2);
      TlgWrite(v4, &unk_180649559, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
