/*
 * XREFs of HidpGetRemoteWakeEnableState @ 0x1C0026CEC
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C0022560 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004050 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     GetDeviceRecorderLog @ 0x1C00058E0 (GetDeviceRecorderLog.c)
 *     memset @ 0x1C0007800 (memset.c)
 */

NTSTATUS __fastcall HidpGetRemoteWakeEnableState(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  ULONG v3; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v5; // rbx
  NTSTATUS result; // eax
  int DeviceRecorderLog; // eax
  char v8; // dl
  int v9; // r9d
  int v10; // edx
  char ResultLength; // [rsp+28h] [rbp-30h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  ULONG Length; // [rsp+60h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp+10h] BYREF

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      3,
      13,
      (__int64)&WPP_73768c0da564c3650a07082a439ad648_Traceguids);
  v2 = *(_DEVICE_OBJECT **)(a1 + 48);
  DeviceRegKey = 0LL;
  if ( IoOpenDeviceRegistryKey(v2, 1u, 0x1F0000u, &DeviceRegKey) < 0 )
  {
    DeviceRecorderLog = GetDeviceRecorderLog(*(_QWORD *)(a1 + 64));
    ResultLength = v8;
    LOBYTE(v10) = 2;
    result = WPP_RECORDER_SF_d(
               DeviceRecorderLog,
               v10,
               v9 - 11,
               v9,
               (__int64)&WPP_73768c0da564c3650a07082a439ad648_Traceguids,
               ResultLength);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"RemoteWakeEnabled");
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
        *(_BYTE *)(a1 + 80) = *(unsigned int *)((char *)v5 + v5[2]) != 0;
      }
      ExFreePoolWithTag(v5, 0);
    }
    result = ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             5,
             3,
             15,
             (__int64)&WPP_73768c0da564c3650a07082a439ad648_Traceguids);
  return result;
}
