/*
 * XREFs of USBPORT_IsEnumeratorEqual @ 0x1C0006AD8
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C0005E7C (USBPORT_InitStateVars.c)
 *     USBPORT_StartDevice @ 0x1C0008174 (USBPORT_StartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 */

bool __fastcall USBPORT_IsEnumeratorEqual(__int64 a1, const WCHAR *a2)
{
  ULONG ResultLength; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING String2; // [rsp+38h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  WCHAR PropertyBuffer[8]; // [rsp+58h] [rbp-20h] BYREF

  if ( IoGetDeviceProperty(
         *(PDEVICE_OBJECT *)(a1 + 1024),
         DevicePropertyEnumeratorName,
         0x10u,
         PropertyBuffer,
         &ResultLength) < 0 )
    return 0;
  RtlInitUnicodeString(&DestinationString, PropertyBuffer);
  RtlInitUnicodeString(&String2, a2);
  return RtlCompareUnicodeString(&DestinationString, &String2, 1u) == 0;
}
