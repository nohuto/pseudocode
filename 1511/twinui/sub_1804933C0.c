/*
 * XREFs of sub_1804933C0 @ 0x1804933C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1804933C0(HMONITOR a1, HDC a2, LPRECT a3, _QWORD *a4)
{
  DWORD i; // r14d
  DWORD v7; // edi
  unsigned int v8; // esi
  LPVOID v9; // rax
  LPVOID v10; // rax
  LPVOID v11; // rax
  LPVOID v12; // rax
  tagMONITORINFO mi; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t String2[36]; // [rsp+58h] [rbp-A8h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+A0h] [rbp-60h] BYREF
  _DISPLAY_DEVICEW v17; // [rsp+3F0h] [rbp+2F0h] BYREF

  mi.cbSize = 104;
  GetMonitorInfoW(a1, &mi);
  for ( i = 0; !a4[1]; ++i )
  {
    DisplayDevice.cb = 840;
    memset(DisplayDevice.DeviceName, 0, 0x344uLL);
    if ( !EnumDisplayDevicesW(0LL, i, &DisplayDevice, 1u) )
      break;
    if ( !wcsicmp((const wchar_t *)DisplayDevice.DeviceName, String2) )
    {
      v7 = 0;
      while ( !a4[1] )
      {
        v17.cb = 840;
        memset(v17.DeviceName, 0, 0x344uLL);
        v8 = EnumDisplayDevicesW(DisplayDevice.DeviceName, v7, &v17, 1u);
        v9 = sub_1800C9380();
        if ( sub_1800C8618((__int64)v9) )
        {
          v10 = sub_1800C9380();
          sub_1800C940C(
            v10,
            L"               MonitorCallback() EnumDisplayDevices()=%d monitorDevice.DeviceID=%ls pSearchContext->pwszInstanceId=%ls",
            v8,
            v17.DeviceID,
            *a4);
        }
        if ( v8 && wcsstr((const wchar_t *)v17.DeviceID, (const wchar_t *)*a4) )
        {
          v11 = sub_1800C9380();
          if ( sub_1800C8618((__int64)v11) )
          {
            v12 = sub_1800C9380();
            sub_1800C940C(v12, L"               MonitorCallback() monitor found! InstanceId=%ls", *a4);
          }
          a4[1] = a1;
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
