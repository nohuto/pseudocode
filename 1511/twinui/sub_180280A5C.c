/*
 * XREFs of sub_180280A5C @ 0x180280A5C
 * Callers:
 *     sub_180280BA0 @ 0x180280BA0 (sub_180280BA0.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

bool __fastcall sub_180280A5C(HANDLE device)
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
        memset(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(pointerDevice.monitor, &mi) )
        {
          pointerDeviceRect = mi.rcMonitor;
          return sub_1801380D4(&pointerDeviceRect, &displayRect);
        }
      }
    }
  }
  return v2;
}
