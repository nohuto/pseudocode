/*
 * XREFs of ?IsDeviceAHub@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z @ 0x180551C88
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180551F50 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall IsDeviceAHub(void *a1, struct _DO_DEVINFO_DATA *a2, unsigned __int8 *a3)
{
  unsigned int v4; // ebx
  int v6[8]; // [rsp+30h] [rbp-38h] BYREF

  v6[0] = 32;
  v4 = 0;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, a2, &GUID_DEVINTERFACE_USB_HUB, 0LL, v6) )
  {
    *a3 = 1;
  }
  else if ( GetLastError() == 259 )
  {
    *a3 = 0;
  }
  else
  {
    return GetLastError();
  }
  return v4;
}
