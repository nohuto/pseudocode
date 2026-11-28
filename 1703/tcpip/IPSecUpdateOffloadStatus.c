/*
 * XREFs of IPSecUpdateOffloadStatus @ 0x1C0211080
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C0211124 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

int IPSecUpdateOffloadStatus()
{
  int result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+80h] [rbp+7h] BYREF
  int v6; // [rsp+8Ch] [rbp+13h]

  ResultLength = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\IPSEC");
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"EnableOffload");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x40u,
           &ResultLength) < 0
      || (LOBYTE(word_1C01E1065) = 1, v6) )
    {
      LOBYTE(word_1C01E1065) = 0;
    }
    RtlInitUnicodeString(&DestinationString, L"EnableIPsecLsoOffload");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x40u,
           &ResultLength) < 0
      || (HIBYTE(word_1C01E1065) = 1, v6) )
    {
      HIBYTE(word_1C01E1065) = 0;
    }
    RtlInitUnicodeString(&DestinationString, L"EnableHeuristics");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x40u,
           &ResultLength) < 0
      || (gIPsecOffloadStatus = 1, v6) )
    {
      gIPsecOffloadStatus = 0;
    }
    RtlInitUnicodeString(&DestinationString, L"L4XsumOffload");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x40u,
           &ResultLength) >= 0 )
    {
      if ( v6 )
        byte_1C01E1067 = 1;
    }
    return ZwClose(KeyHandle);
  }
  else
  {
    word_1C01E1065 = 0;
  }
  return result;
}
