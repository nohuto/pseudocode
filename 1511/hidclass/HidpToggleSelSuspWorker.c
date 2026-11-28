/*
 * XREFs of HidpToggleSelSuspWorker @ 0x1C0026910
 * Callers:
 *     HidpToggleSelSusp @ 0x1C000CA04 (HidpToggleSelSusp.c)
 * Callees:
 *     <none>
 */

void __fastcall HidpToggleSelSuspWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM *Context)
{
  PDEVICE_OBJECT ***DeviceExtension; // r8
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+58h] [rbp+10h] BYREF

  DeviceExtension = (PDEVICE_OBJECT ***)DeviceObject->DeviceExtension;
  Data = (*((unsigned __int8 *)DeviceExtension + 1688) >> 3) & 1;
  if ( IoOpenDeviceRegistryKey(**DeviceExtension[31], 1u, 0x1F0000u, &DeviceRegKey) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 4u, &Data, 4u);
    ZwClose(DeviceRegKey);
  }
  IoFreeWorkItem(Context);
}
