/*
 * XREFs of HidpGetRemoteWakeEnableState @ 0x1C002D880
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C00290F0 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqd @ 0x1C0006C60 (WPP_RECORDER_SF_qdqd.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpGetRemoteWakeEnableState(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 v3; // rbx
  NTSTATUS v4; // eax
  ULONG v5; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v7; // rbx
  NTSTATUS result; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  char v11; // [rsp+40h] [rbp-38h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-28h] BYREF
  ULONG Length; // [rsp+80h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+88h] [rbp+10h] BYREF

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      3,
      13,
      (__int64)&WPP_c1725079bfa53c77ccca2bdf91c77991_Traceguids);
  v2 = *(_DEVICE_OBJECT **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 64);
  DeviceRegKey = 0LL;
  v4 = IoOpenDeviceRegistryKey(v2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v4 < 0 )
  {
    v9 = *(_QWORD *)(a1 + 64);
    v11 = v4;
    v10 = *(_QWORD *)(v9 + 32);
    LOBYTE(v9) = 2;
    result = WPP_RECORDER_SF_qdqd(
               *(_QWORD *)(v3 + 632),
               v9,
               3,
               14,
               (__int64)&WPP_c1725079bfa53c77ccca2bdf91c77991_Traceguids,
               v10,
               *(_DWORD *)(a1 + 8),
               *(_QWORD *)(a1 + 48),
               v11);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"RemoteWakeEnabled");
    Length = DestinationString.MaximumLength + 28;
    v5 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v5);
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v7, Length, &Length) >= 0
        && v7[3] == 4 )
      {
        *(_BYTE *)(a1 + 80) = *(unsigned int *)((char *)v7 + v7[2]) != 0;
      }
      ExFreePoolWithTag(v7, 0);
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
             (__int64)&WPP_c1725079bfa53c77ccca2bdf91c77991_Traceguids);
  return result;
}
