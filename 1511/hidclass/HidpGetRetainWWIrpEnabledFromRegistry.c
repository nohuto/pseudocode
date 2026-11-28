/*
 * XREFs of HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00207E0
 * Callers:
 *     HidpAddDevice @ 0x1C0020300 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004050 (WPP_RECORDER_SF_d.c)
 *     GetDeviceRecorderLog @ 0x1C00058E0 (GetDeviceRecorderLog.c)
 *     memset @ 0x1C0007800 (memset.c)
 */

NTSTATUS __fastcall HidpGetRetainWWIrpEnabledFromRegistry(__int64 a1, _DEVICE_OBJECT *a2)
{
  ULONG v3; // ebp
  unsigned int *PoolWithTag; // rax
  unsigned int *v5; // rbx
  int DeviceRecorderLog; // eax
  char v8; // dl
  int v9; // r9d
  int v10; // edx
  char ResultLength; // [rsp+28h] [rbp-30h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  ULONG Length; // [rsp+60h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+70h] [rbp+18h] BYREF

  *(_BYTE *)(a1 + 549) = 0;
  DeviceRegKey = 0LL;
  if ( IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &DeviceRegKey) < 0 )
  {
    DeviceRecorderLog = GetDeviceRecorderLog(a1);
    ResultLength = v8;
    LOBYTE(v10) = 2;
    return WPP_RECORDER_SF_d(
             DeviceRecorderLog,
             v10,
             v9 - 16,
             v9,
             (__int64)&WPP_73768c0da564c3650a07082a439ad648_Traceguids,
             ResultLength);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"RetainWWIrpWhenDeviceAbsent");
    Length = DestinationString.MaximumLength + 28;
    v3 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v5 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v3);
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v5, Length, &Length) >= 0
        && v5[3] == 4 )
      {
        *(_BYTE *)(a1 + 549) = *(unsigned int *)((char *)v5 + v5[2]) != 0;
      }
      ExFreePoolWithTag(v5, 0);
    }
    return ZwClose(DeviceRegKey);
  }
}
