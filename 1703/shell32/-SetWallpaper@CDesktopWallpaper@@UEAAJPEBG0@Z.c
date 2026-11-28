/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x180444CB0
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180445604 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x1800BB740 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizatio.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x180443C20 (--$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x180443CF4 (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x180444F80 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x1804450B4 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  bool v3; // zf
  wil::TraceLoggingProvider *v7; // rax
  __int64 v8; // rcx
  wil::TraceLoggingProvider *v9; // rax
  __int64 v10; // rcx
  DesktopPersonalizationTelemetry *v11; // rcx
  const WCHAR *v13; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR v14; // [rsp+38h] [rbp-C8h] BYREF
  char v15[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v16[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR StringValue[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = *((_BYTE *)this + 1056) == 0;
  v14 = a2;
  v16[0] = 1;
  if ( v3 && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
    v16[0] = CDesktopWallpaper::SetWallpaperNoGP(this, a2, a3);
  v7 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
                                      (__int64)this,
                                      (void (__cdecl *)())lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    v9 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
                                        v8,
                                        (void (__cdecl *)())lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
    if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
    {
      wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
        v10,
        (void (__cdecl *)())lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
      DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v11, a2);
    }
    if ( v16[0] < 0 )
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        v10,
        &v14,
        (__int64)v16);
    memset_0(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1) )
      {
        v13 = 0LL;
        v15[0] = 0;
      }
      else
      {
        v15[0] = 1;
        v13 = a3 + 2;
      }
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        (__int64)v15,
        &v13,
        &v14);
    }
  }
  return (unsigned int)v16[0];
}
