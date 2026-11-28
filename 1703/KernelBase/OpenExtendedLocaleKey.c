/*
 * XREFs of OpenExtendedLocaleKey @ 0x180076780
 * Callers:
 *     Internal_EnumSystemLocales @ 0x180030000 (Internal_EnumSystemLocales.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x1800044E8 (WriteRegistryFailureEvent.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180032060 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

void OpenExtendedLocaleKey()
{
  int v0; // r10d
  WCHAR *v1; // rax
  __int64 v2; // rdx
  WCHAR v3; // cx
  __int64 v4; // rcx
  WCHAR *i; // rax
  int v6; // r10d
  WCHAR *v7; // rax
  __int64 v8; // r9
  __int64 v9; // rcx
  char *v10; // r8
  WCHAR v11; // dx
  NTSTATUS v12; // ebx
  HANDLE KeyHandle; // [rsp+28h] [rbp-D8h] BYREF
  char *v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( !hExtendedLocaleKey )
  {
    v14 = 0LL;
    v0 = 0;
    v1 = SourceString;
    v2 = 512LL;
    while ( v2 != -2147483134 )
    {
      v3 = *(WCHAR *)((char *)v1
                    + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                    - (char *)SourceString);
      if ( !v3 )
        break;
      *v1++ = v3;
      if ( !--v2 )
      {
        --v1;
        v0 = -2147024774;
        break;
      }
    }
    *v1 = 0;
    if ( v0 >= 0 )
    {
      v4 = 512LL;
      for ( i = SourceString; *i; ++i )
      {
        if ( !--v4 )
          return;
      }
      v6 = 0;
      v15 = 512 - v4;
      v7 = &SourceString[512 - v4];
      v8 = v4;
      v9 = 2147483646LL;
      v10 = (char *)((char *)L"\\Nls\\ExtendedLocale" - (char *)v7);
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
      if ( v6 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v14;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v12 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v14 )
          CloseGlobalizationUserSettingsKey(v14);
        if ( v12 >= 0 )
        {
          if ( _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&hExtendedLocaleKey,
                 (signed __int64)KeyHandle,
                 0LL) )
          {
            NtClose(KeyHandle);
          }
        }
        else
        {
          KeyHandle = 0LL;
          WriteRegistryFailureEvent((__int64)SourceString, v12);
        }
      }
    }
  }
}
