/*
 * XREFs of ?Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ @ 0x1800641E0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804C5270 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?Create@DesktopPersonalizationTelemetry@@IEAAXXZ @ 0x180064288 (-Create@DesktopPersonalizationTelemetry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

struct DesktopPersonalizationTelemetry *DesktopPersonalizationTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`DesktopPersonalizationTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DesktopPersonalizationTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DesktopPersonalizationTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1806BE4A8;
    qword_1806BE4A8 = &DesktopPersonalizationTelemetry::`vftable';
    DesktopPersonalizationTelemetry::Create((DesktopPersonalizationTelemetry *)&qword_1806BE4A8);
    InitOnceComplete(&`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper, 0, &qword_1806BE4A8);
  }
  return (struct DesktopPersonalizationTelemetry *)Context;
}
