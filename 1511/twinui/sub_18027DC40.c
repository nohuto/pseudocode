/*
 * XREFs of sub_18027DC40 @ 0x18027DC40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012A890 @ 0x18012A890 (sub_18012A890.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18027DE30 @ 0x18027DE30 (sub_18027DE30.c)
 */

__int64 __fastcall sub_18027DC40(__int64 a1, __int64 a2, __int16 a3, void *a4)
{
  POINTER_DEVICE_INFO pointerDevice; // [rsp+20h] [rbp-458h] BYREF

  if ( (a3 & 1) != 0 )
  {
    if ( GetPointerDevice(a4, &pointerDevice) && ((pointerDevice.pointerDeviceType - 1) & 0xFFFFFFFD) == 0 )
      goto LABEL_11;
  }
  else if ( (a3 & 2) != 0 )
  {
    sub_18027DE30(a1 - 64, a4);
  }
  else if ( (a3 & 0x700) != 0
         && GetPointerDevice(a4, &pointerDevice)
         && ((pointerDevice.pointerDeviceType - 1) & 0xFFFFFFFD) == 0 )
  {
    sub_18027DE30(a1 - 64, a4);
LABEL_11:
    sub_18012A890(a1 - 64, (__int64)a4);
  }
  return 0LL;
}
