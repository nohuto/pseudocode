/*
 * XREFs of ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x18034E698
 * Callers:
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x18034E7E0 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

bool __fastcall IsInternalPenWithMatchingMonitor(HANDLE device)
{
  char v2; // bl
  POINTER_DEVICE_INFO pointerDevice; // [rsp+28h] [rbp-E0h] BYREF
  RECT pointerDeviceRect; // [rsp+468h] [rbp+360h] BYREF
  RECT displayRect; // [rsp+478h] [rbp+370h] BYREF
  tagMONITORINFO mi; // [rsp+488h] [rbp+380h] BYREF

  v2 = 0;
  if ( GetPointerDevice(device, &pointerDevice) )
  {
    if ( pointerDevice.pointerDeviceType == POINTER_DEVICE_TYPE_INTEGRATED_PEN )
    {
      *(_QWORD *)&displayRect.left = 0LL;
      *(_QWORD *)&pointerDeviceRect.left = 0LL;
      *(_QWORD *)&pointerDeviceRect.right = 0LL;
      *(_QWORD *)&displayRect.right = 0LL;
      if ( GetPointerDeviceRects(device, &pointerDeviceRect, &displayRect) )
      {
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(pointerDevice.monitor, &mi) )
        {
          pointerDeviceRect = mi.rcMonitor;
          return Geometry::operator==(&pointerDeviceRect, &displayRect);
        }
      }
    }
  }
  return v2;
}
