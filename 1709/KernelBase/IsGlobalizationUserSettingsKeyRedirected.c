/*
 * XREFs of IsGlobalizationUserSettingsKeyRedirected @ 0x1800C4330
 * Callers:
 *     <none>
 * Callees:
 *     GetGlobalizationUserSettingsKind @ 0x1800303D8 (GetGlobalizationUserSettingsKind.c)
 */

__int64 IsGlobalizationUserSettingsKeyRedirected()
{
  unsigned int v0; // ebx
  NTSTATUS v1; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+18h] BYREF

  v0 = 0;
  if ( (unsigned int)GetGlobalizationUserSettingsKind() )
  {
    KeyHandle = 0LL;
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CommonGlobUserSettings\\");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
    {
      ResultLength = 0;
      RtlInitUnicodeString(&ValueName, L"RedirectedKey");
      v1 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      if ( v1 >= 0 || v1 == -1073741789 || v1 == -2147483643 )
      {
        if ( ResultLength )
          v0 = 1;
      }
      ZwClose(KeyHandle);
    }
  }
  return v0;
}
