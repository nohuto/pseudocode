/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804C1760
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804C20CC (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     ?Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ @ 0x180124FAC (-Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x1804C070C (--$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x1804C07DC (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804C1A30 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x1804C1B64 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  bool v3; // zf
  wil::TraceLoggingProvider *v7; // rax
  wil::TraceLoggingProvider *v8; // rax
  __int64 v9; // rcx
  DesktopPersonalizationTelemetry *v10; // rcx
  const WCHAR *v12; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR v13; // [rsp+38h] [rbp-C8h] BYREF
  char v14[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v15[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR StringValue[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = *((_BYTE *)this + 808) == 0;
  v13 = a2;
  v15[0] = 1;
  if ( v3 && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
    v15[0] = CDesktopWallpaper::SetWallpaperNoGP(this, a2, a3);
  v7 = DesktopPersonalizationTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    v8 = DesktopPersonalizationTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
    {
      DesktopPersonalizationTelemetry::Instance();
      DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v10, a2);
    }
    if ( v15[0] < 0 )
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        v9,
        &v13,
        (__int64)v15);
    memset_0(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1) )
      {
        v12 = 0LL;
        v14[0] = 0;
      }
      else
      {
        v14[0] = 1;
        v12 = a3 + 2;
      }
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        (__int64)v14,
        &v12,
        &v13);
    }
  }
  return (unsigned int)v15[0];
}
