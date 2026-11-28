/*
 * XREFs of ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x18006468C
 * Callers:
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCB0C (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800CCBB0 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCC44 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?AddMonitorW@IconLayout@@AEAAJPEBUtagRECT@@@Z @ 0x1800645C0 (-AddMonitorW@IconLayout@@AEAAJPEBUtagRECT@@@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180064B04 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall IconLayout::DetermineMonitorSetup(HDSA *this)
{
  int Error; // ebx
  DWORD i; // edi
  __int64 v4; // rcx
  HMONITOR v5; // rax
  __int128 pt; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+30h] [rbp-D0h]
  DEVMODEW DevMode; // [rsp+40h] [rbp-C0h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+120h] [rbp+20h] BYREF

  Error = 0;
  memset_0(&DisplayDevice, 0, sizeof(DisplayDevice));
  DisplayDevice.cb = 840;
  for ( i = 0; EnumDisplayDevicesW(0LL, i, &DisplayDevice, 0); ++i )
  {
    if ( (DisplayDevice.StateFlags & 1) == 0 )
      goto LABEL_9;
    if ( (DisplayDevice.StateFlags & 8) != 0 )
      goto LABEL_9;
    memset_0(&DevMode, 0, sizeof(DevMode));
    DevMode.dmSize = 220;
    if ( !EnumDisplaySettingsW(DisplayDevice.DeviceName, 0xFFFFFFFF, &DevMode) )
    {
      Error = ResultFromKnownLastError(v4);
      if ( Error < 0 )
        goto LABEL_9;
    }
    HIDWORD(pt) = 0;
    v8 = 0LL;
    LODWORD(pt) = DevMode.dmPosition.x + (DevMode.dmPelsWidth >> 1);
    *(_QWORD *)((char *)&pt + 4) = DevMode.dmPosition.y + (DevMode.dmPelsHeight >> 1);
    v5 = MonitorFromPoint((POINT)pt, 0);
    if ( v5 )
    {
      if ( !GetMonitorRects(v5, (struct tagRECT *)((char *)&pt + 8), 1) )
      {
        Error = -2147467259;
        goto LABEL_9;
      }
    }
    else
    {
      *((_QWORD *)&pt + 1) = *(_QWORD *)&DevMode.dmOrientation;
      LODWORD(v8) = DevMode.dmPelsWidth + DevMode.dmPosition.x;
      HIDWORD(v8) = DevMode.dmPelsHeight + DevMode.dmPosition.y;
    }
    Error = IconLayout::AddMonitorW(this, (const struct tagRECT *)((char *)&pt + 8));
LABEL_9:
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  return (unsigned int)Error;
}
