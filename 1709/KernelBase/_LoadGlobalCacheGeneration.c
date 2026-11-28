/*
 * XREFs of _LoadGlobalCacheGeneration @ 0x180026B50
 * Callers:
 *     LoadStringByReference @ 0x180025F70 (LoadStringByReference.c)
 *     NotifyRedirectedStringChange @ 0x1800C0EA0 (NotifyRedirectedStringChange.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

ULONG __fastcall LoadGlobalCacheGeneration(_DWORD *a1)
{
  int v2; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD KeyValueInformation[136]; // [rsp+80h] [rbp-80h] BYREF

  KeyHandle = 0LL;
  memset_0(KeyValueInformation, 0, 0x214uLL);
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
           KeyValueInformation,
           0x214u,
           &ResultLength);
    if ( v2 < 0 || KeyValueInformation[1] != 4 )
      v2 = -1073741492;
    if ( v2 >= 0 )
      *a1 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  return RtlNtStatusToDosError(v2);
}
