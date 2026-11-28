/*
 * XREFs of ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x18011B2E8
 * Callers:
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x180076D3C (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180077260 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180077460 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?AddMonitorW@IconLayout@@AEAAJPEBUtagRECT@@@Z @ 0x18011B270 (-AddMonitorW@IconLayout@@AEAAJPEBUtagRECT@@@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x18011BAD4 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall IconLayout::DetermineMonitorSetup(HDSA *this)
{
  int Error; // ebx
  DWORD i; // edi
  HMONITOR v4; // rax
  __int128 pt; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-D0h]
  DEVMODEW DevMode; // [rsp+48h] [rbp-C0h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+128h] [rbp+20h] BYREF

  Error = 0;
  memset_0(&DisplayDevice, 0, sizeof(DisplayDevice));
  DisplayDevice.cb = 840;
  for ( i = 0; EnumDisplayDevicesW(0LL, i, &DisplayDevice, 0); ++i )
  {
    if ( (DisplayDevice.StateFlags & 1) == 0 )
      goto LABEL_9;
    if ( (DisplayDevice.StateFlags & 8) != 0 )
      goto LABEL_9;
    memset_0(&DevMode, 0, 0x40uLL);
    memset_0(&DevMode.dmSpecVersion, 0, 0x9CuLL);
    DevMode.dmSize = 220;
    if ( !EnumDisplaySettingsW(DisplayDevice.DeviceName, 0xFFFFFFFF, &DevMode) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_9;
    }
    HIDWORD(pt) = 0;
    v7 = 0LL;
    LODWORD(pt) = DevMode.dmPosition.x + (DevMode.dmPelsWidth >> 1);
    *(_QWORD *)((char *)&pt + 4) = DevMode.dmPosition.y + (DevMode.dmPelsHeight >> 1);
    v4 = MonitorFromPoint((POINT)pt, 0);
    if ( v4 )
    {
      if ( !GetMonitorRects(v4, (struct tagRECT *)((char *)&pt + 8), 1) )
      {
        Error = -2147467259;
        goto LABEL_9;
      }
    }
    else
    {
      *((_QWORD *)&pt + 1) = *(_QWORD *)&DevMode.dmOrientation;
      LODWORD(v7) = DevMode.dmPelsWidth + DevMode.dmPosition.x;
      HIDWORD(v7) = DevMode.dmPelsHeight + DevMode.dmPosition.y;
    }
    Error = IconLayout::AddMonitorW(this, (const struct tagRECT *)((char *)&pt + 8));
LABEL_9:
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  return (unsigned int)Error;
}
