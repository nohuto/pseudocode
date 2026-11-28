/*
 * XREFs of EfspCheckEfsPolicy @ 0x1C0149960
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     EfsTriggerServiceStart @ 0x1C0203F08 (EfsTriggerServiceStart.c)
 */

NTSTATUS EfspCheckEfsPolicy()
{
  int v0; // edi
  int v1; // ebx
  NTSTATUS v2; // eax
  _DWORD *PoolWithTag; // rdi
  LARGE_INTEGER Interval; // [rsp+40h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING v7; // [rsp+58h] [rbp-11h] BYREF
  _UNICODE_STRING ValueName; // [rsp+68h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+Fh] BYREF
  ULONG ResultLength; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  *(_QWORD *)&v7.MaximumLength = 0LL;
  Handle = 0LL;
  v7.Length = 0;
  *(_DWORD *)((char *)&v7.Buffer + 2) = 0;
  HIWORD(v7.Buffer) = 0;
  ValueName.Length = 0;
  *(_QWORD *)&ValueName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&ValueName.Buffer + 2) = 0;
  HIWORD(ValueName.Buffer) = 0;
  ObjectAttributes.Length = 0;
  memset(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  ResultLength = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  KeyHandle = 0LL;
  DestinationString.Length = 0;
  Interval.QuadPart = -30000000LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v0 = 0;
  ObjectAttributes.Attributes = 576;
  while ( 1 )
  {
    v1 = KeDelayExecutionThread(0, 0, &Interval);
    if ( v1 < 0 )
      break;
    v2 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    v1 = v2;
    if ( v2 >= 0 )
    {
      ZwUpdateWnfStateData(&WNF_EFS_SOFTWARE_HIVE_AVAILABLE, 0LL, 0, 0LL, 0LL, 0, 0);
      RtlInitUnicodeString(&v7, L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\Windows NT\\CurrentVersion\\EFS");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v7;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v1 = ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes);
      if ( v1 >= 0 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x400uLL, 0x6D736645u);
        if ( PoolWithTag )
        {
          RtlInitUnicodeString(&ValueName, L"EfsOptions");
          v1 = ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, PoolWithTag, 0x400u, &ResultLength);
          if ( v1 >= 0 && PoolWithTag[1] == 4 && (PoolWithTag[3] & 1) != 0 )
            EfsTriggerServiceStart();
          ExFreePoolWithTag(PoolWithTag, 0);
        }
      }
      break;
    }
    if ( v2 == -1073741772 && (unsigned int)++v0 < 0x14 )
      continue;
    break;
  }
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return PsTerminateSystemThread(v1);
}
