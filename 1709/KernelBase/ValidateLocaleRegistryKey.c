/*
 * XREFs of ValidateLocaleRegistryKey @ 0x18002F4C0
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     QueryRegValue @ 0x1800301C0 (QueryRegValue.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall ValidateLocaleRegistryKey(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  WCHAR *v5; // rax
  __int64 v6; // r8
  int v7; // edx
  WCHAR v8; // cx
  __int64 v9; // rdx
  WCHAR *i; // rcx
  int v11; // r8d
  WCHAR *v12; // rax
  __int64 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // r11
  WCHAR v16; // dx
  NTSTATUS v17; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-488h] BYREF
  void *v20; // [rsp+38h] [rbp-480h]
  int v21; // [rsp+40h] [rbp-478h]
  __int64 v22; // [rsp+50h] [rbp-468h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-458h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-448h] BYREF
  WCHAR SourceString[512]; // [rsp+A0h] [rbp-418h] BYREF

  v3 = 0;
  v22 = a3;
  KeyHandle = 0LL;
  v20 = 0LL;
  v5 = SourceString;
  v6 = 512LL;
  v7 = 0;
  while ( v6 != -2147483134 )
  {
    v8 = *(WCHAR *)((char *)v5
                  + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                  - (char *)SourceString);
    if ( !v8 )
      break;
    *v5++ = v8;
    if ( !--v6 )
    {
      --v5;
      v7 = -2147024774;
      break;
    }
  }
  *v5 = 0;
  if ( v7 >= 0 )
  {
    if ( !a2 )
      goto LABEL_18;
    v9 = 512LL;
    for ( i = SourceString; *i; ++i )
    {
      if ( !--v9 )
        return v3;
    }
    v11 = 0;
    v12 = &SourceString[512 - v9];
    v13 = v9;
    v14 = 2147483646LL;
    v15 = a2 - (_QWORD)v12;
    while ( v14 )
    {
      v16 = *(WCHAR *)((char *)v12 + v15);
      if ( !v16 )
        break;
      *v12 = v16;
      --v14;
      ++v12;
      if ( !--v13 )
      {
        --v12;
        v11 = -2147024774;
        break;
      }
    }
    *v12 = 0;
    if ( v11 >= 0 )
    {
LABEL_18:
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = v20;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v21 = 0;
      v17 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v20 )
        CloseGlobalizationUserSettingsKey();
      if ( v17 >= 0 )
      {
        if ( (int)QueryRegValue(KeyHandle, 1, 0LL) >= 0 )
          v3 = 1;
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
  }
  return v3;
}
