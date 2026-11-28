/*
 * XREFs of KfdDriverEntry @ 0x1C021DEFC
 * Callers:
 *     NlStartup @ 0x1C021E360 (NlStartup.c)
 * Callees:
 *     WfpAllowBfeGenericAll @ 0x1C00AD5B0 (WfpAllowBfeGenericAll.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall KfdDriverEntry(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  int v5; // ebx
  __int64 result; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+58h] [rbp-11h] BYREF
  WCHAR v10[8]; // [rsp+68h] [rbp-1h] BYREF
  int v11; // [rsp+88h] [rbp+1Fh]
  wchar_t v12; // [rsp+8Ch] [rbp+23h]
  WCHAR SourceString[12]; // [rsp+90h] [rbp+27h] BYREF

  DeviceObject = 0LL;
  v11 = *(_DWORD *)L"ev";
  v12 = aDosdevicesWfpd[18];
  wcscpy((wchar_t *)SourceString, L"\\Device\\WFP");
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *a2 = 0LL;
  *(_QWORD *)&SymbolicLinkName.Length = 0LL;
  SymbolicLinkName.Buffer = 0LL;
  *a3 = KfdDispatchDevCtl;
  wmemcpy((wchar_t *)v10, L"\\DosDevices\\WFPDev", 16);
  RtlInitUnicodeString(&DestinationString, SourceString);
  v5 = IoCreateDevice(DriverObject, 0, &DestinationString, 0x12u, 0x100u, 0, &DeviceObject);
  if ( v5 < 0
    || (v5 = WfpAllowBfeGenericAll((__int64)DeviceObject), v5 < 0)
    || (*((_DWORD *)DeviceObject + 12) |= 4u,
        RtlInitUnicodeString(&SymbolicLinkName, v10),
        v5 = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        v5 < 0)
    || (*a2 = DeviceObject, result = SetWfpDeviceObject(), v5 = result, (int)result < 0) )
  {
    if ( DeviceObject )
      IoDeleteDevice(DeviceObject);
    return (unsigned int)v5;
  }
  return result;
}
