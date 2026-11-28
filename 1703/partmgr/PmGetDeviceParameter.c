/*
 * XREFs of PmGetDeviceParameter @ 0x1C001CC88
 * Callers:
 *     PmSetInitialDiskAttributes @ 0x1C001C8F8 (PmSetInitialDiskAttributes.c)
 * Callees:
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall PmGetDeviceParameter(__int64 a1, void *a2, void *a3)
{
  _DEVICE_OBJECT *v5; // rcx
  NTSTATUS RegistryValues; // ebx
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-59h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-49h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+78h] [rbp-19h] BYREF
  HANDLE DeviceRegKey; // [rsp+F8h] [rbp+67h] BYREF
  HANDLE KeyHandle; // [rsp+100h] [rbp+6Fh] BYREF

  KeyHandle = a2;
  ObjectAttributes.Length = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  v5 = *(_DEVICE_OBJECT **)(a1 + 32);
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  RegistryValues = IoOpenDeviceRegistryKey(v5, 1u, 0x20019u, &DeviceRegKey);
  if ( RegistryValues < 0 )
  {
    DeviceRegKey = 0LL;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"Partmgr");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RegistryValues = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( RegistryValues < 0 )
    {
      KeyHandle = 0LL;
      goto LABEL_6;
    }
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].Name = (PWSTR)L"Attributes";
    QueryTable[0].Flags = 292;
    QueryTable[0].EntryContext = a3;
    QueryTable[0].DefaultType = 0x4000000;
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, (PCWSTR)KeyHandle, QueryTable, 0LL, 0LL);
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
LABEL_6:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return (unsigned int)RegistryValues;
}
