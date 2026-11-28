/*
 * XREFs of ?MonitorCallback@@YAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180393B60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??$TraceDbgMsg@AEAY0DP@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0DP@$$CBGAEAPEBG@Z @ 0x1803938B8 (--$TraceDbgMsg@AEAY0DP@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0DP@$$CBGAEAPEBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0HH@$$CBGAEAHAEAY0IA@GAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0HH@$$CBGAEAHAEAY0IA@GAEAPEBG@Z @ 0x1803939A8 (--$TraceDbgMsg@AEAY0HH@$$CBGAEAHAEAY0IA@GAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0HH@$$CBGAEA.c)
 */

__int64 __fastcall MonitorCallback(HMONITOR hMonitor, HDC__ *hdc, tagRECT *prc, __int64 lParam)
{
  DWORD i; // esi
  DWORD v7; // edi
  int v8; // r14d
  const unsigned __int16 (*v9)[119]; // rcx
  const unsigned __int16 *v10; // rcx
  unsigned int bRet[4]; // [rsp+20h] [rbp-E0h] BYREF
  tagMONITORINFOEXW monitorInfo; // [rsp+30h] [rbp-D0h] BYREF
  _DISPLAY_DEVICEW displayDevice; // [rsp+A0h] [rbp-60h] BYREF
  _DISPLAY_DEVICEW monitorDevice; // [rsp+3F0h] [rbp+2F0h] BYREF

  monitorInfo.cbSize = 104;
  GetMonitorInfoW(hMonitor, (LPMONITORINFO)&monitorInfo);
  for ( i = 0; !*(_QWORD *)(lParam + 8); ++i )
  {
    displayDevice.cb = 840;
    memset_0(displayDevice.DeviceName, 0, 0x344uLL);
    if ( !EnumDisplayDevicesW(0LL, i, &displayDevice, 1u) )
      break;
    if ( !_wcsicmp(displayDevice.DeviceName, monitorInfo.szDevice) )
    {
      v7 = 0;
      while ( !*(_QWORD *)(lParam + 8) )
      {
        monitorDevice.cb = 840;
        memset_0(monitorDevice.DeviceName, 0, 0x344uLL);
        bRet[0] = EnumDisplayDevicesW(displayDevice.DeviceName, v7, &monitorDevice, 1u);
        v8 = bRet[0];
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[119],int &,unsigned short (&)[128],unsigned short const * &>(
          v9,
          bRet,
          (wchar_t (*)[128])monitorDevice.DeviceID,
          (const wchar_t **)lParam);
        if ( v8 && wcsstr(monitorDevice.DeviceID, *(const wchar_t **)lParam) )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[63],unsigned short const * &>(
            (const unsigned __int16 (*)[63])v10,
            (const wchar_t **)lParam);
          *(_QWORD *)(lParam + 8) = hMonitor;
          break;
        }
        ++v7;
        if ( !v8 )
          break;
      }
    }
  }
  return 1LL;
}
