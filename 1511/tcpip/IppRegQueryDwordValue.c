/*
 * XREFs of IppRegQueryDwordValue @ 0x1C01DD1E0
 * Callers:
 *     IppStartProtocolManager @ 0x1C008F8B0 (IppStartProtocolManager.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

NTSTATUS __fastcall IppRegQueryDwordValue(__int64 a1, __int64 a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD KeyValueInformation[128]; // [rsp+80h] [rbp-80h] BYREF

  ObjectAttributes.Length = 0;
  memset(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"DisabledComponents");
    v5 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValueFullInformation,
           KeyValueInformation,
           0x200u,
           &ResultLength);
    if ( v5 >= 0 )
    {
      if ( KeyValueInformation[1] == 4 )
        *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
      else
        v5 = -1073741776;
    }
    ZwClose(KeyHandle);
    return v5;
  }
  return result;
}
