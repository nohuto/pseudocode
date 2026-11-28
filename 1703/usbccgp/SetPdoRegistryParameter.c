/*
 * XREFs of SetPdoRegistryParameter @ 0x1C0029FD0
 * Callers:
 *     SetSelectiveSuspendRegistryFlag @ 0x1C0013340 (SetSelectiveSuspendRegistryFlag.c)
 *     InstallExtPropDesc @ 0x1C00232E0 (InstallExtPropDesc.c)
 *     InstallMsOs20RegistryValues @ 0x1C0029714 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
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
    WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
    v8,
    1,
    18,
    (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids,
    DataSize);
  return (unsigned int)v9;
}
