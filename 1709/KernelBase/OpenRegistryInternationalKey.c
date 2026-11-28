/*
 * XREFs of OpenRegistryInternationalKey @ 0x18002B6B0
 * Callers:
 *     OpenRegistryInternationalKeyWrapper @ 0x18002B9F4 (OpenRegistryInternationalKeyWrapper.c)
 *     GetUserOverrideString @ 0x180034EA0 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180035130 (GetUserOverrideWord.c)
 *     DeleteCurrentUserRegValue @ 0x1800B7AEC (DeleteCurrentUserRegValue.c)
 *     NlsSetSingleOverride @ 0x1800B89B8 (NlsSetSingleOverride.c)
 *     SetCurrentUserRegValue @ 0x1800B93E8 (SetCurrentUserRegValue.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x180005BA0 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180030350 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall OpenRegistryInternationalKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess)
{
  __int64 v4; // rcx
  WCHAR *v5; // rax
  int v6; // r10d
  WCHAR *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  char *v10; // r9
  WCHAR v11; // dx
  NTSTATUS v12; // ebx
  int v14; // edx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandlea; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  if ( *KeyHandle )
    return 1LL;
  KeyHandlea = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, &KeyHandlea) >= 0 )
  {
    SourceString[0] = 0;
    v4 = 512LL;
    v5 = SourceString;
    while ( *v5 )
    {
      ++v5;
      if ( !--v4 )
        goto LABEL_25;
    }
    v6 = 0;
    v7 = &SourceString[512 - v4];
    v8 = v4;
    v9 = 2147483646LL;
    v10 = (char *)((char *)L"Control Panel\\International" - (char *)v7);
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
    {
LABEL_25:
      if ( KeyHandlea )
        CloseGlobalizationUserSettingsKey();
      goto LABEL_23;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = KeyHandlea;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v12 = NtOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
    if ( v12 < 0 )
      v12 = NtCreateKey(KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( KeyHandlea )
      CloseGlobalizationUserSettingsKey();
    if ( v12 < 0 )
    {
      *KeyHandle = 0LL;
      v14 = v12;
    }
    else
    {
      if ( Disposition != 1 )
        goto LABEL_19;
      v14 = 1073741833;
    }
    WriteRegistryFailureEvent((__int64)SourceString, v14);
LABEL_19:
    if ( v12 < 0 )
      goto LABEL_23;
    return 1LL;
  }
LABEL_23:
  SetLastError_0(0x3F1u);
  return 0LL;
}
