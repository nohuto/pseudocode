/*
 * XREFs of _LoadGlobalCacheGeneration @ 0x18000B1DC
 * Callers:
 *     LoadStringByReference @ 0x18000A770 (LoadStringByReference.c)
 *     NotifyRedirectedStringChange @ 0x1800ACD50 (NotifyRedirectedStringChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

ULONG __fastcall LoadGlobalCacheGeneration(_DWORD *a1)
{
  int v2; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  char KeyValueInformation; // [rsp+80h] [rbp-80h] BYREF
  _BYTE KeyValueInformation_1[7]; // [rsp+81h] [rbp-7Fh] BYREF
  int v10; // [rsp+88h] [rbp-78h]

  KeyHandle = 0LL;
  KeyValueInformation = 0;
  memset_0(KeyValueInformation_1, 0, 0x213uLL);
  if ( !a1 )
    return 87;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\MUI\\StringCacheSettings");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"StringCacheGeneration");
    v2 = NtQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValueFullInformation,
           &KeyValueInformation,
           0x214u,
           &ResultLength);
    if ( v2 < 0 || *(_DWORD *)&KeyValueInformation_1[3] != 4 )
      v2 = -1073741492;
    if ( v2 >= 0 )
      *a1 = *(_DWORD *)&KeyValueInformation_1[v10 - 1];
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  return RtlNtStatusToDosError(v2);
}
