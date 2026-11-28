/*
 * XREFs of PmGetDeviceParameter @ 0x1C001549C
 * Callers:
 *     PmSetInitialDiskAttributes @ 0x1C0015200 (PmSetInitialDiskAttributes.c)
 * Callees:
 *     memset @ 0x1C0005C40 (memset.c)
 */

__int64 __fastcall PmGetDeviceParameter(__int64 a1, void *a2, void *a3)
{
  _DEVICE_OBJECT *v5; // rcx
  NTSTATUS RegistryValues; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-69h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-59h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+70h] [rbp-29h] BYREF
  HANDLE DeviceRegKey; // [rsp+100h] [rbp+67h] BYREF
  HANDLE KeyHandle; // [rsp+108h] [rbp+6Fh] BYREF

  KeyHandle = a2;
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  ObjectAttributes.Length = 0;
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
    QueryTable[0].Name = (PWSTR)L"Attributes";
    QueryTable[0].QueryRoutine = 0LL;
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
