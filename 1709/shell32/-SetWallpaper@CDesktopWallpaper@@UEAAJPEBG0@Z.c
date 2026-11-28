/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x180446CE0
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18044761C (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x180085D08 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizatio.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x180445930 (--$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x180445A04 (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x180446FC0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x1804470F4 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  bool v3; // zf
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  DesktopPersonalizationTelemetry *v9; // rcx
  const WCHAR *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR v12; // [rsp+38h] [rbp-C8h] BYREF
  char v13[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v14[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR StringValue[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = *((_BYTE *)this + 1056) == 0;
  v12 = a2;
  v14[0] = 1;
  if ( v3 && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
    v14[0] = CDesktopWallpaper::SetWallpaperNoGP(this, a2, a3);
  v7 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
                               (__int64)this,
                               (void (__cdecl *)())lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_)
                 + 1);
  if ( v7 && *v7 )
  {
    v8 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
                                 (__int64)v7,
                                 (void (__cdecl *)())lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_)
                   + 1);
    if ( v8 && *v8 )
    {
      wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
        (__int64)v8,
        (void (__cdecl *)())lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
      DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v9, a2);
    }
    if ( v14[0] < 0 )
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        (__int64)v8,
        &v12,
        (__int64)v14);
    memset_0(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1) )
      {
        v11 = 0LL;
        v13[0] = 0;
      }
      else
      {
        v13[0] = 1;
        v11 = a3 + 2;
      }
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        (__int64)v13,
        &v11,
        &v12);
    }
  }
  return (unsigned int)v14[0];
}
