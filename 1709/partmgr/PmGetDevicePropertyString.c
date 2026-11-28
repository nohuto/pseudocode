/*
 * XREFs of PmGetDevicePropertyString @ 0x1C001EFF4
 * Callers:
 *     PmStartDevice @ 0x1C0005BFC (PmStartDevice.c)
 *     PmConstructDeviceLocationPci @ 0x1C001C0FC (PmConstructDeviceLocationPci.c)
 * Callees:
 *     PmGetDevicePropertyData @ 0x1C001EF10 (PmGetDevicePropertyData.c)
 */

__int64 __fastcall PmGetDevicePropertyString(_DEVICE_OBJECT *a1, DEVPROPKEY *a2, _UNICODE_STRING *a3)
{
  int DevicePropertyData; // ebx
  WCHAR *v5; // rcx
  PCWSTR SourceString; // [rsp+48h] [rbp+20h] BYREF

  SourceString = 0LL;
  DevicePropertyData = PmGetDevicePropertyData(a1, a2, &SourceString);
  if ( DevicePropertyData < 0 )
  {
    v5 = (WCHAR *)SourceString;
  }
  else
  {
    RtlInitUnicodeString(a3, SourceString);
    v5 = 0LL;
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return (unsigned int)DevicePropertyData;
}
