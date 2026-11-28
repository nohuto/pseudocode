/*
 * XREFs of ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1800F82A0
 * Callers:
 *     ??0CImmersiveOrPrimaryMonitor@@QEAA@PEAUHMONITOR__@@@Z @ 0x1800F8208 (--0CImmersiveOrPrimaryMonitor@@QEAA@PEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1800F838C (-GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z.c)
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1800F8438 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     ?LoadScalingOverrides@@YAXXZ @ 0x1800F8588 (-LoadScalingOverrides@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetLegacyPhoneScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x1804DE078 (-GetLegacyPhoneScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 */

__int64 __fastcall CImmersiveOrPrimaryMonitor::_initimpl(HMONITOR__ *hmon, SCALINGINFO *const pScalingInfo)
{
  int Error; // edi
  DEVICE_SCALE_FACTOR BaselineDesktopScaleFactor; // ecx
  DEVICE_SCALE_FACTOR LegacyModernScaleFactor; // eax
  unsigned int v7; // ecx
  DEVICE_SCALE_FACTOR LegacyPhoneScaleFactor; // eax
  unsigned int scaleFactor; // ecx
  _DPI_INFORMATION dpiInfo; // [rsp+20h] [rbp-19h] BYREF

  if ( (unsigned int)GetCurrentDpiInfo(hmon, &dpiInfo) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  LoadScalingOverrides();
  BaselineDesktopScaleFactor = g_legacyCompatScalingOverride;
  if ( g_legacyCompatScalingOverride )
  {
    pScalingInfo->scaleFactor = g_legacyCompatScalingOverride;
  }
  else
  {
    pScalingInfo->scaleFactor = dpiInfo.DesktopScaleFactor;
    BaselineDesktopScaleFactor = dpiInfo.BaselineDesktopScaleFactor;
  }
  pScalingInfo->baselineScaleFactor = BaselineDesktopScaleFactor;
  if ( (unsigned int)QuirkIsEnabled(589832LL) )
  {
    LegacyModernScaleFactor = GetLegacyModernScaleFactor(dpiInfo.DesktopScaleFactor);
    v7 = dpiInfo.BaselineDesktopScaleFactor;
    pScalingInfo->scaleFactor = LegacyModernScaleFactor;
    LegacyPhoneScaleFactor = GetLegacyModernScaleFactor(v7);
  }
  else
  {
    if ( !(unsigned int)QuirkIsEnabled(589831LL) )
    {
      if ( (unsigned int)QuirkIsEnabled(589834LL) )
      {
        scaleFactor = pScalingInfo->scaleFactor;
        switch ( pScalingInfo->scaleFactor )
        {
          case 0xAFu:
            scaleFactor = 150;
            break;
          case 0xE1u:
            scaleFactor = 200;
            break;
          case 0x15Eu:
            scaleFactor = 300;
            break;
        }
        pScalingInfo->scaleFactor = scaleFactor;
      }
      goto LABEL_8;
    }
    LegacyPhoneScaleFactor = GetLegacyPhoneScaleFactor(dpiInfo.CurrentResolution, dpiInfo.PhysicalDpi);
    pScalingInfo->scaleFactor = LegacyPhoneScaleFactor;
  }
  pScalingInfo->baselineScaleFactor = LegacyPhoneScaleFactor;
LABEL_8:
  pScalingInfo->uPhysicalDpi = (dpiInfo.PhysicalDpi.cx + dpiInfo.PhysicalDpi.cy) / 2;
  pScalingInfo->horzRes = dpiInfo.CurrentResolution.cx;
  pScalingInfo->vertRes = dpiInfo.CurrentResolution.cy;
  *(tagSIZE *)&pScalingInfo->horzSize = dpiInfo.PhysDimInMM;
  GetStartTilesScaleFactor(&dpiInfo, &pScalingInfo->startTilesScaleFactor);
  return (unsigned int)Error;
}
