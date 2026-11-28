/*
 * XREFs of TcpQueryGlobalObjectSecurity @ 0x1C0093980
 * Callers:
 *     TcpStartConfigModule @ 0x1C00937C0 (TcpStartConfigModule.c)
 * Callees:
 *     TcpQueryBinaryValueKey @ 0x1C0093A3C (TcpQueryBinaryValueKey.c)
 */

__int64 TcpQueryGlobalObjectSecurity()
{
  NTSTATUS v0; // edi
  int BinaryValueKey; // eax
  PSECURITY_DESCRIPTOR v2; // rbx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+88h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  SecurityDescriptor = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters\\NsiObjectSecurity");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = ZwOpenKey(&KeyHandle, 0x80000000, &ObjectAttributes);
  if ( v0 >= 0 )
  {
    BinaryValueKey = TcpQueryBinaryValueKey(KeyHandle, (__int64)&SecurityDescriptor);
    v2 = SecurityDescriptor;
    v0 = BinaryValueKey;
    if ( BinaryValueKey >= 0 )
    {
      if ( SecurityDescriptor && RtlValidSecurityDescriptor(SecurityDescriptor) )
      {
        qword_1C01D0C60 = (__int64)v2;
        goto LABEL_5;
      }
      v0 = -1073741703;
    }
    if ( v2 )
      ExFreePoolWithTag(v2, 0x4E706354u);
  }
LABEL_5:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v0;
}
