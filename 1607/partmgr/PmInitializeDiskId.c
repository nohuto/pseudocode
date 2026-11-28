/*
 * XREFs of PmInitializeDiskId @ 0x1C0017650
 * Callers:
 *     PmStartDevice @ 0x1C0003F84 (PmStartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memset @ 0x1C0006100 (memset.c)
 */

__int64 __fastcall PmInitializeDiskId(__int64 a1)
{
  NTSTATUS RegistryValues; // ebx
  HANDLE KeyHandle; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-B8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-B0h] BYREF
  _UNICODE_STRING v7; // [rsp+68h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-90h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+A8h] [rbp-60h] BYREF
  UUID Uuid; // [rsp+118h] [rbp+10h] BYREF

  Uuid.Data1 = 0;
  *(_QWORD *)&Uuid.Data2 = 0LL;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  v7.Length = 0;
  *(_QWORD *)&v7.MaximumLength = 0LL;
  *(_DWORD *)((char *)&v7.Buffer + 2) = 0;
  HIWORD(v7.Buffer) = 0;
  ObjectAttributes.Length = 0;
  memset(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  RegistryValues = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 32), 1u, 0x20019u, &DeviceRegKey);
  if ( RegistryValues < 0 )
  {
    DeviceRegKey = 0LL;
  }
  else
  {
    RtlInitUnicodeString(&v7, L"Partmgr");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.ObjectName = &v7;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RegistryValues = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( RegistryValues < 0 )
    {
      KeyHandle = 0LL;
    }
    else
    {
      QueryTable[0].EntryContext = &UnicodeString;
      QueryTable[0].Name = (PWSTR)L"DiskId";
      QueryTable[0].QueryRoutine = 0LL;
      QueryTable[0].Flags = 292;
      QueryTable[0].DefaultType = 0x1000000;
      RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, (PCWSTR)KeyHandle, QueryTable, 0LL, 0LL);
      if ( RegistryValues == -1073741772 )
      {
        RegistryValues = ExUuidCreate(&Uuid);
        if ( RegistryValues >= 0 )
        {
          RegistryValues = RtlStringFromGUID(&Uuid, &UnicodeString);
          if ( RegistryValues >= 0 )
            RegistryValues = RtlWriteRegistryValue(
                               0x40000000u,
                               (PCWSTR)KeyHandle,
                               L"DiskId",
                               1u,
                               UnicodeString.Buffer,
                               UnicodeString.MaximumLength);
        }
      }
    }
  }
  RtlFreeUnicodeString(&UnicodeString);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return (unsigned int)RegistryValues;
}
