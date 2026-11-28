/*
 * XREFs of OpenLangGroupsKey @ 0x18002C2D0
 * Callers:
 *     IsValidLocale @ 0x18002F0E0 (IsValidLocale.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180080A60 (Internal_EnumSystemLanguageGroups.c)
 *     IsValidLanguageGroup @ 0x1800B8670 (IsValidLanguageGroup.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x180005BA0 (WriteRegistryFailureEvent.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 OpenLangGroupsKey()
{
  __int64 v0; // rdx
  int v1; // r10d
  WCHAR *v2; // rax
  WCHAR v3; // cx
  __int64 v4; // rcx
  WCHAR *v5; // rax
  int v6; // r10d
  WCHAR *v7; // rax
  __int64 v8; // r9
  __int64 v9; // rcx
  char *v10; // r8
  WCHAR v11; // dx
  NTSTATUS v12; // ebx
  HANDLE KeyHandle; // [rsp+28h] [rbp-D8h] BYREF
  void *v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( hLangGroupsKey )
    return 1LL;
  v15 = 0LL;
  v0 = 512LL;
  v1 = 0;
  v2 = SourceString;
  while ( v0 != -2147483134 )
  {
    v3 = *(WCHAR *)((char *)v2
                  + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                  - (char *)SourceString);
    if ( !v3 )
      break;
    *v2++ = v3;
    if ( !--v0 )
    {
      --v2;
      v1 = -2147024774;
      break;
    }
  }
  *v2 = 0;
  if ( v1 < 0 )
    goto LABEL_25;
  v4 = 512LL;
  v5 = SourceString;
  while ( *v5 )
  {
    ++v5;
    if ( !--v4 )
      goto LABEL_25;
  }
  v6 = 0;
  v16 = 512 - v4;
  v7 = &SourceString[512 - v4];
  v8 = v4;
  v9 = 2147483646LL;
  v10 = (char *)((char *)L"\\Nls\\Language Groups" - (char *)v7);
  while ( v9 )
  {
    v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
    if ( !v11 )
      break;
    *v7 = v11;
    --v9;
    ++v7;
    if ( !--v8 )
    {
      --v7;
      v6 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v6 < 0 )
    goto LABEL_25;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = v15;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v12 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v15 )
    CloseGlobalizationUserSettingsKey();
  if ( v12 >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hLangGroupsKey, (signed __int64)KeyHandle, 0LL) )
      NtClose(KeyHandle);
    return 1LL;
  }
  KeyHandle = 0LL;
  WriteRegistryFailureEvent((__int64)SourceString, v12);
LABEL_25:
  SetLastError_0(0x3F1u);
  return 0LL;
}
