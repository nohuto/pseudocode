/*
 * XREFs of ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1804A1280
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180498B80 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1804A1568 (-_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z.c)
 */

__int64 __fastcall GetScaleFactorForMonitorImp(HMONITOR__ *hMon, DEVICE_SCALE_FACTOR *pScaleFactor)
{
  unsigned int v4; // ecx
  SCALINGINFO v6; // [rsp+20h] [rbp-19h] BYREF
  SCALINGINFO pScalingInfo; // [rsp+48h] [rbp+Fh] BYREF
  HMONITOR__ *v8; // [rsp+70h] [rbp+37h]

  memset_0(&v6, 0, sizeof(v6));
  v6.uPhysicalDpi = 96;
  v6.scaleFactor = 100;
  *(_QWORD *)&v6.baselineScaleFactor = 0x6400000064LL;
  v8 = hMon;
  pScalingInfo = v6;
  if ( hMon )
    v4 = CImmersiveOrPrimaryMonitor::_initimpl(hMon, &pScalingInfo);
  else
    v4 = -2147024809;
  *pScaleFactor = (DEVICE_SCALE_FACTOR)pScalingInfo.scaleFactor;
  return v4;
}
