/*
 * XREFs of HidpGetIoctlSupportabilities @ 0x1C00276B0
 * Callers:
 *     HidpAddDevice @ 0x1C0027100 (HidpAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000F710 (WPP_RECORDER_SF_qdd.c)
 */

void __fastcall HidpGetIoctlSupportabilities(__int64 a1, _DEVICE_OBJECT *a2)
{
  NTSTATUS v3; // eax
  int v4; // edx
  ULONG v5; // esi
  unsigned int *PoolWithTag; // rax
  int v7; // edx
  unsigned int *v8; // rbx
  NTSTATUS v9; // eax
  int v10; // edx
  ULONG v11; // r14d
  unsigned int *v12; // rax
  int v13; // edx
  NTSTATUS v14; // eax
  int v15; // edx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG Length; // [rsp+80h] [rbp+30h] BYREF
  HANDLE DeviceRegKey; // [rsp+90h] [rbp+40h] BYREF

  DeviceRegKey = 0LL;
  *(_BYTE *)(a1 + 1768) = 0;
  *(_BYTE *)(a1 + 1816) = 0;
  v3 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v3 < 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v4,
      3,
      20,
      (__int64)&WPP_c1725079bfa53c77ccca2bdf91c77991_Traceguids,
      *(_QWORD *)a1,
      v3);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"DeviceResetNotificationEnabled");
    Length = DestinationString.MaximumLength + 28;
    v5 = Length;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, v5);
    if ( v8 )
    {
      v9 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v8, Length, &Length);
      if ( v9 >= 0 )
      {
        if ( v8[3] == 4 )
          *(_BYTE *)(a1 + 1768) = *(unsigned int *)((char *)v8 + v8[2]) != 0;
      }
      else
      {
        LOBYTE(v10) = 3;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 600),
          v10,
          3,
          22,
          (__int64)&WPP_c1725079bfa53c77ccca2bdf91c77991_Traceguids,
          *(_QWORD *)a1,
          v9);
      }
      ExFreePoolWithTag(v8, 0);
      RtlInitUnicodeString(&DestinationString, L"WriteReportExSupported");
      Length = DestinationString.MaximumLength + 28;
      v11 = Length;
      v12 = (unsigned int *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
      v8 = v12;
      if ( v12 )
        memset(v12, 0, v11);
      if ( !v8 )
      {
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_qdd(
          *(_QWORD *)(a1 + 600),
          v13,
          3,
          23,
          (__int64)&WPP_c1725079bfa53c77ccca2bdf91c77991_Traceguids,
          *(_QWORD *)a1,
          Length,
          154);
      }
      v14 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v8, Length, &Length);
      if ( v14 >= 0 )
      {
        if ( v8[3] == 4 )
          *(_BYTE *)(a1 + 1816) = *(unsigned int *)((char *)v8 + v8[2]) != 0;
      }
      else
      {
        LOBYTE(v15) = 3;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 600),
          v15,
          3,
          24,
          (__int64)&WPP_c1725079bfa53c77ccca2bdf91c77991_Traceguids,
          *(_QWORD *)a1,
          v14);
      }
    }
    else
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 600),
        v7,
        3,
        21,
        (__int64)&WPP_c1725079bfa53c77ccca2bdf91c77991_Traceguids,
        *(_QWORD *)a1,
        Length,
        154);
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
}
