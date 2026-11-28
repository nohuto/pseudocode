/*
 * XREFs of OpenCodePageKey @ 0x180060530
 * Callers:
 *     GetCPFileNameFromRegistry @ 0x180060450 (GetCPFileNameFromRegistry.c)
 *     Internal_EnumSystemCodePages @ 0x1800B8AF0 (Internal_EnumSystemCodePages.c)
 *     GetMacCodePage @ 0x1800BB87C (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x1800BEBE0 (GetCodePageDLLPathName.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x1800044E8 (WriteRegistryFailureEvent.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180032060 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 OpenCodePageKey()
{
  __int64 v1; // rdx
  int v2; // r10d
  WCHAR *v3; // rax
  WCHAR v4; // cx
  __int64 v5; // rcx
  WCHAR *v6; // rax
  int v7; // r10d
  WCHAR *v8; // rax
  __int64 v9; // r9
  __int64 v10; // rcx
  char *v11; // r8
  WCHAR v12; // dx
  NTSTATUS v13; // ebx
  HANDLE KeyHandle; // [rsp+28h] [rbp-D8h] BYREF
  char *v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( hCodePageKey )
    return 1LL;
  v15 = 0LL;
  v1 = 512LL;
  v2 = 0;
  v3 = SourceString;
  while ( v1 != -2147483134 )
  {
    v4 = *(WCHAR *)((char *)v3
                  + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                  - (char *)SourceString);
    if ( !v4 )
      break;
    *v3++ = v4;
    if ( !--v1 )
    {
      --v3;
      v2 = -2147024774;
      break;
    }
  }
  *v3 = 0;
  if ( v2 >= 0 )
  {
    v5 = 512LL;
    v6 = SourceString;
    while ( *v6 )
    {
      ++v6;
      if ( !--v5 )
        goto LABEL_25;
    }
    v7 = 0;
    v16 = 512 - v5;
    v8 = &SourceString[512 - v5];
    v9 = v5;
    v10 = 2147483646LL;
    v11 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v8);
    while ( v10 )
    {
      v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
      if ( !v12 )
        break;
      *v8 = v12;
      --v10;
      ++v8;
      if ( !--v9 )
      {
        --v8;
        v7 = -2147024774;
        break;
      }
    }
    *v8 = 0;
    if ( v7 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = v15;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v13 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v15 )
        CloseGlobalizationUserSettingsKey(v15);
      if ( v13 >= 0 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)KeyHandle, 0LL) )
          NtClose(KeyHandle);
        return 1LL;
      }
      KeyHandle = 0LL;
      WriteRegistryFailureEvent((__int64)SourceString, v13);
    }
  }
LABEL_25:
  SetLastError_0(0x3F1u);
  return 0LL;
}
