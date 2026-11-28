/*
 * XREFs of SetPdoRegistryParameter @ 0x1C00249BC
 * Callers:
 *     SetSelectiveSuspendRegistryFlag @ 0x1C0012040 (SetSelectiveSuspendRegistryFlag.c)
 *     InstallExtPropDesc @ 0x1C001F110 (InstallExtPropDesc.c)
 *     InstallMsOs20RegistryValues @ 0x1C0024130 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall SetPdoRegistryParameter(
        PDEVICE_OBJECT DeviceObject,
        const WCHAR *a2,
        void *a3,
        ULONG a4,
        ULONG Type)
{
  int v8; // edx
  NTSTATUS v9; // ebx
  __int64 DataSize; // [rsp+28h] [rbp-30h]
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-20h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  v9 = IoOpenDeviceRegistryKey(DeviceObject, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v9 >= 0 )
  {
    v9 = ZwSetValueKey(DeviceRegKey, &DestinationString, 0, Type, a3, a4);
    ZwClose(DeviceRegKey);
  }
  LODWORD(DataSize) = v9;
  LOBYTE(v8) = 4;
  WPP_RECORDER_SF_d(
    WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
    v8,
    1,
    18,
    (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
    DataSize);
  return (unsigned int)v9;
}
