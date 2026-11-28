/*
 * XREFs of OpenRegKeyForUser @ 0x18001BC00
 * Callers:
 *     sub_1800017E4 @ 0x1800017E4 (sub_1800017E4.c)
 *     CheckGroupPolicyEnabled @ 0x180006830 (CheckGroupPolicyEnabled.c)
 *     _OpenMuiStringCache @ 0x18000B330 (_OpenMuiStringCache.c)
 *     _RefreshCacheForUser @ 0x18000E168 (_RefreshCacheForUser.c)
 *     OpenRegistryInternationalKey @ 0x180019C00 (OpenRegistryInternationalKey.c)
 *     ValidateLocaleRegistryKey @ 0x18002924C (ValidateLocaleRegistryKey.c)
 *     OpenLangGroupsKey @ 0x180029728 (OpenLangGroupsKey.c)
 *     OpenAltSortsKey @ 0x18002978C (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800297F0 (OpenLocaleKey.c)
 *     OpenSortingKey @ 0x18002C910 (OpenSortingKey.c)
 *     OpenCodePageKey @ 0x1800426B8 (OpenCodePageKey.c)
 *     GetUserGeoID @ 0x180067C30 (GetUserGeoID.c)
 *     CreateTransientLocales @ 0x18006AD4C (CreateTransientLocales.c)
 *     GetTwoDigitYearInfo @ 0x18006B724 (GetTwoDigitYearInfo.c)
 *     OpenRegKey @ 0x180070F10 (OpenRegKey.c)
 *     OpenExtendedLocaleKey @ 0x180072C30 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180072C8C (OpenCustomLocaleKey.c)
 *     CheckRestrictedLocaleList @ 0x1800A465C (CheckRestrictedLocaleList.c)
 *     SetTwoDigitYearInfo @ 0x1800A6BB4 (SetTwoDigitYearInfo.c)
 *     BuildCalEraFromReg @ 0x1800AD7C4 (BuildCalEraFromReg.c)
 *     SetUserGeoID @ 0x1800AE840 (SetUserGeoID.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x1800042EC (WriteRegistryFailureEvent.c)
 *     sub_180018C30 @ 0x180018C30 (sub_180018C30.c)
 *     OpenGlobalizationUserSettingsKey @ 0x18001AEE0 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180067B10 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall OpenRegKeyForUser(PHANDLE KeyHandle, __int64 a2, __int64 a3, ACCESS_MASK a4, unsigned int a5)
{
  __int64 result; // rax
  __int64 v9; // rcx
  WCHAR *v10; // rax
  int v11; // r8d
  WCHAR *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rdi
  WCHAR v16; // cx
  NTSTATUS v17; // ebx
  int v18; // edx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  Handle = 0LL;
  if ( a2 )
  {
    Handle = 0LL;
    if ( (int)sub_180018C30(SourceString, 512LL, a3, a2, 2147483646LL) < 0 )
      return 3221225473LL;
  }
  else
  {
    result = OpenGlobalizationUserSettingsKey(0x2000000u, a5, 0LL, &DestinationString, &Handle);
    if ( (int)result < 0 )
      return result;
    SourceString[0] = 0;
  }
  if ( a3 )
  {
    v9 = 512LL;
    v10 = SourceString;
    while ( *v10 )
    {
      ++v10;
      if ( !--v9 )
        goto LABEL_31;
    }
    v11 = 0;
    v12 = &SourceString[512 - v9];
    v13 = v9;
    v14 = 2147483646LL;
    v15 = a3 - (_QWORD)v12;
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
    if ( v11 < 0 )
    {
LABEL_31:
      if ( Handle )
        CloseGlobalizationUserSettingsKey();
      return 3221225473LL;
    }
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v17 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
  if ( v17 < 0 && (a5 & 2) != 0 )
    v17 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    ZwClose(Handle);
  if ( v17 >= 0 )
  {
    if ( Disposition != 1 || (a5 & 1) == 0 )
      return (unsigned int)v17;
    v18 = 1073741833;
    goto LABEL_28;
  }
  *KeyHandle = 0LL;
  if ( (a5 & 1) != 0 )
  {
    v18 = v17;
LABEL_28:
    WriteRegistryFailureEvent((__int64)SourceString, v18);
  }
  return (unsigned int)v17;
}
