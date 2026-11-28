/*
 * XREFs of TcpipCreateMemoryConditionEvent @ 0x1C00ABA1C
 * Callers:
 *     InitializeMemoryUsageTracking @ 0x1C00AB8FC (InitializeMemoryUsageTracking.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpipCreateMemoryConditionEvent(PCWSTR SourceString, PVOID *Object)
{
  NTSTATUS v3; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+10h] BYREF

  *Object = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenEvent(&EventHandle, 1u, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    v3 = ObReferenceObjectByHandle(EventHandle, 1u, 0LL, 0, Object, 0LL);
    ZwClose(EventHandle);
  }
  return (unsigned int)v3;
}
