/*
 * XREFs of BasepIsProcessLongPathAwareByPolicy @ 0x1800670FC
 * Callers:
 *     KernelbasePostInit @ 0x1800670C0 (KernelbasePostInit.c)
 * Callees:
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

char BasepIsProcessLongPathAwareByPolicy()
{
  char v0; // bl
  char v1; // di
  HANDLE KeyHandle; // [rsp+30h] [rbp-9h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+37h] BYREF
  int v7; // [rsp+74h] [rbp+3Bh]
  int v8; // [rsp+78h] [rbp+3Fh]
  char v9; // [rsp+7Ch] [rbp+43h]

  v0 = 0;
  ObjectAttributes.Length = 48;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L"|~";
  ObjectAttributes.Attributes = 64;
  v1 = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
    return 0;
  if ( NtQueryValueKey(
         KeyHandle,
         (PUNICODE_STRING)&LongPathRegKeyValue,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x14u,
         &ResultLength) < 0 )
  {
    NtClose(KeyHandle);
    return 0;
  }
  if ( v7 == 4 )
  {
    v1 = 0;
    if ( v8 == 4 )
      v1 = v9;
  }
  NtClose(KeyHandle);
  if ( v1 )
    return 1;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey__private_propertyCache,
    6238530,
    (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  return v0;
}
