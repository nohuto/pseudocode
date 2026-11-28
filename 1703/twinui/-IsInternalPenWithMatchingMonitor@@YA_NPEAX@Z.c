/*
 * XREFs of ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x180252334
 * Callers:
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1802524A0 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

char __fastcall IsInternalPenWithMatchingMonitor(
        Windows::Devices::Input::IPointerDeviceStatics *hDevice,
        __int64 a2,
        Windows::Devices::Input::IPointerDevice **a3)
{
  char v4; // bl
  tagPOINTER_DEVICE_INFO pointerDevice; // [rsp+20h] [rbp-E8h] BYREF
  tagRECT rcDevice; // [rsp+460h] [rbp+358h] BYREF
  Geometry::CRect rcDisplay; // [rsp+470h] [rbp+368h] BYREF
  tagMONITORINFO mi; // [rsp+480h] [rbp+378h] BYREF

  v4 = 0;
  if ( GetPointerDevice(hDevice, (unsigned int)&pointerDevice.device, a3) )
  {
    if ( LODWORD(pointerDevice.monitor) == 1 )
    {
      *(_QWORD *)&rcDisplay.right = 0LL;
      *(_QWORD *)&rcDevice.right = 0LL;
      *(_QWORD *)&rcDisplay.left = 0LL;
      *(_QWORD *)&mi.cbSize = 0LL;
      if ( GetPointerDeviceRects(hDevice, (RECT *)&rcDevice.right, (RECT *)&rcDisplay.right) )
      {
        mi.rcMonitor.top = 40;
        memset_0(&mi.rcMonitor.right, 0, 0x24uLL);
        if ( GetMonitorInfoW(*(HMONITOR *)&pointerDevice.startingCursorId, (LPMONITORINFO)&mi.rcMonitor.top) )
        {
          rcDevice.right = mi.rcMonitor.right;
          rcDevice.bottom = mi.rcMonitor.bottom;
          rcDisplay.left = mi.rcWork.left;
          rcDisplay.top = mi.rcWork.top;
          return Geometry::operator==(
                   (const Geometry::CRect *)&rcDevice.right,
                   (const Geometry::CRect *)&rcDisplay.right);
        }
      }
    }
  }
  return v4;
}
