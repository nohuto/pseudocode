/*
 * XREFs of OpenRegKeyForUser @ 0x180029C30
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180008C60 (CheckGroupPolicyEnabled.c)
 *     _OpenMuiStringCache @ 0x180019510 (_OpenMuiStringCache.c)
 *     _RefreshCacheForUser @ 0x18001A5A0 (_RefreshCacheForUser.c)
 *     CreateTransientLocales @ 0x18001E724 (CreateTransientLocales.c)
 *     OpenSortingKey @ 0x18002015C (OpenSortingKey.c)
 *     OpenAltSortsKey @ 0x180023158 (OpenAltSortsKey.c)
 *     OpenLangGroupsKey @ 0x1800231BC (OpenLangGroupsKey.c)
 *     ValidateLocaleRegistryKey @ 0x180027898 (ValidateLocaleRegistryKey.c)
 *     OpenRegistryInternationalKey @ 0x18002816C (OpenRegistryInternationalKey.c)
 *     GetTwoDigitYearInfo @ 0x180040EDC (GetTwoDigitYearInfo.c)
 *     OpenCodePageKey @ 0x180043D98 (OpenCodePageKey.c)
 *     InitalizeGeoIDExclusionList @ 0x180057730 (InitalizeGeoIDExclusionList.c)
 *     GetUserGeoID @ 0x1800682F0 (GetUserGeoID.c)
 *     OpenLocaleKey @ 0x1800689F8 (OpenLocaleKey.c)
 *     OpenRegKey @ 0x1800740E0 (OpenRegKey.c)
 *     OpenExtendedLocaleKey @ 0x180075150 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x1800751AC (OpenCustomLocaleKey.c)
 *     CheckRestrictedLocaleList @ 0x1800A356C (CheckRestrictedLocaleList.c)
 *     SetTwoDigitYearInfo @ 0x1800A5AB4 (SetTwoDigitYearInfo.c)
 *     SetUserGeoID @ 0x1800AD830 (SetUserGeoID.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x180005E2C (WriteRegistryFailureEvent.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180028770 (CloseGlobalizationUserSettingsKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800287A0 (OpenGlobalizationUserSettingsKey.c)
 *     StringCopyWorkerW @ 0x180028BC0 (StringCopyWorkerW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall OpenRegKeyForUser(
        PHANDLE KeyHandle,
        STRSAFE_PCNZWCH pszSrc,
        size_t *a3,
        ACCESS_MASK a4,
        unsigned int a5)
{
  __int64 v8; // rcx
  wchar_t *v9; // rax
  int v10; // r8d
  wchar_t *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  signed __int64 v14; // rdi
  wchar_t v15; // cx
  NTSTATUS v16; // ebx
  __int64 result; // rax
  int v18; // edx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandlea; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t pszDest[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandlea = 0LL;
  if ( pszSrc )
  {
    KeyHandlea = 0LL;
    if ( StringCopyWorkerW(pszDest, 0x200uLL, a3, pszSrc, 0x7FFFFFFEuLL) < 0 )
      return 3221225473LL;
LABEL_3:
    if ( a3 )
    {
      v8 = 512LL;
      v9 = pszDest;
      while ( *v9 )
      {
        ++v9;
        if ( !--v8 )
          goto LABEL_30;
      }
      v10 = 0;
      v11 = &pszDest[512 - v8];
      v12 = v8;
      v13 = 2147483646LL;
      v14 = (char *)a3 - (char *)v11;
      while ( v13 )
      {
        v15 = *(wchar_t *)((char *)v11 + v14);
        if ( !v15 )
          break;
        *v11 = v15;
        --v13;
        ++v11;
        if ( !--v12 )
        {
          --v11;
          v10 = -2147024774;
          break;
        }
      }
      *v11 = 0;
      if ( v10 < 0 )
      {
LABEL_30:
        if ( KeyHandlea )
          CloseGlobalizationUserSettingsKey((char *)KeyHandlea);
        return 3221225473LL;
      }
    }
    RtlInitUnicodeString(&DestinationString, pszDest);
    ObjectAttributes.RootDirectory = KeyHandlea;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v16 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
    if ( v16 < 0 && (a5 & 2) != 0 )
      v16 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( KeyHandlea )
      CloseGlobalizationUserSettingsKey((char *)KeyHandlea);
    if ( v16 < 0 )
    {
      *KeyHandle = 0LL;
      if ( (a5 & 1) == 0 )
        return (unsigned int)v16;
      v18 = v16;
    }
    else
    {
      if ( Disposition != 1 || (a5 & 1) == 0 )
        return (unsigned int)v16;
      v18 = 1073741833;
    }
    WriteRegistryFailureEvent((__int64)pszDest, v18);
    return (unsigned int)v16;
  }
  result = OpenGlobalizationUserSettingsKey(0x2000000u, a5, 0LL, &DestinationString, &KeyHandlea);
  if ( (int)result >= 0 )
  {
    pszDest[0] = 0;
    goto LABEL_3;
  }
  return result;
}
