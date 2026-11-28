/*
 * XREFs of OpenJapaneseErasKey @ 0x1800C2A60
 * Callers:
 *     BuildCalEraFromReg @ 0x1800C2094 (BuildCalEraFromReg.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x180005BA0 (WriteRegistryFailureEvent.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180060330 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall OpenJapaneseErasKey(PHANDLE KeyHandle)
{
  NTSTATUS v3; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-458h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-448h] BYREF
  wchar_t pszDest[512]; // [rsp+70h] [rbp-418h] BYREF

  if ( StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") < 0
    || (int)StringCchCatW(pszDest, 512LL, (char *)L"\\Nls\\Calendars\\Japanese\\Eras") < 0 )
  {
    return 6LL;
  }
  RtlInitUnicodeString(&DestinationString, pszDest);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v3 < 0 )
  {
    *KeyHandle = 0LL;
    WriteRegistryFailureEvent((__int64)pszDest, v3);
    return 6LL;
  }
  return 0LL;
}
