/*
 * XREFs of ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18005C4D0
 * Callers:
 *     DoesDesktopHaveWatermarkText @ 0x18001B1A0 (DoesDesktopHaveWatermarkText.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800B924C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800C93B4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800C9E50 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x18005F428 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x18005F474 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x18005F4DC (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1804B105C (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1804B107C (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804B1130 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

char CDesktopWatermark::s_WantWatermark(void)
{
  char v0; // bl
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  int v3; // eax
  DWORD v5; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+44h] [rbp-14h] BYREF

  v5 = 4;
  v0 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v6,
             &v5);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  v3 = v6;
  if ( v2 < 0 )
    v3 = 0;
  if ( v3
    || CDesktopWatermark::s_IsCanPaintDesktopSet()
    || !CDesktopWatermark::s_IsCleanBoot()
    || CDesktopWatermark::s_IsTestSigningEnabled()
    || CDesktopWatermark::s_IsTimeBasedLicenseOn()
    || !CDesktopWatermark::s_IsRetailReady()
    || CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
  {
    return 1;
  }
  return v0;
}
