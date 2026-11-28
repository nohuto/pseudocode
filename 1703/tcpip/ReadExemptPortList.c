/*
 * XREFs of ReadExemptPortList @ 0x1C00AD0E8
 * Callers:
 *     InetStartInspectionModule @ 0x1C009C69C (InetStartInspectionModule.c)
 * Callees:
 *     ReadExemptPortRangeList @ 0x1C00AD160 (ReadExemptPortRangeList.c)
 */

int ReadExemptPortList()
{
  int result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+8h] BYREF

  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    ReadExemptPortRangeList(KeyHandle);
    return ZwClose(KeyHandle);
  }
  return result;
}
