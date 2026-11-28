/*
 * XREFs of OpenRegKeyForUser @ 0x18002FC30
 * Callers:
 *     _OpenMuiStringCache @ 0x180026980 (_OpenMuiStringCache.c)
 *     _RefreshCacheForUser @ 0x180027B94 (_RefreshCacheForUser.c)
 *     GetTwoDigitYearInfo @ 0x180075054 (GetTwoDigitYearInfo.c)
 *     OpenRegKey @ 0x18007CFF0 (OpenRegKey.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x180005BA0 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180030350 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall OpenRegKeyForUser(PHANDLE KeyHandle, __int64 a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  __int64 v8; // r9
  WCHAR *v9; // rcx
  HANDLE v10; // r10
  __int64 v11; // rdx
  __int64 v12; // r8
  WCHAR v13; // ax
  __int64 v14; // rcx
  WCHAR *v15; // rax
  WCHAR *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdi
  WCHAR v19; // cx
  NTSTATUS v20; // ebx
  __int64 result; // rax
  int v22; // edx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandlea; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandlea = 0LL;
  if ( a2 )
  {
    KeyHandlea = 0LL;
    v8 = a2 - (_QWORD)SourceString;
    v9 = SourceString;
    v10 = 0LL;
    v11 = 512LL;
    v12 = 0LL;
    while ( v11 != -2147483134 )
    {
      v13 = *(WCHAR *)((char *)v9 + v8);
      if ( !v13 )
        break;
      *v9++ = v13;
      if ( !--v11 )
      {
        --v9;
        v12 = 2147942522LL;
        break;
      }
    }
    *v9 = 0;
    if ( (int)v12 < 0 )
      return 3221225473LL;
LABEL_8:
    if ( a3 )
    {
      v14 = 512LL;
      v15 = SourceString;
      while ( *v15 )
      {
        ++v15;
        if ( !--v14 )
          goto LABEL_35;
      }
      v12 = 0LL;
      v16 = &SourceString[512 - v14];
      v17 = v14;
      v11 = 2147483646LL;
      v18 = a3 - (_QWORD)v16;
      while ( v11 )
      {
        v19 = *(WCHAR *)((char *)v16 + v18);
        if ( !v19 )
          break;
        *v16 = v19;
        --v11;
        ++v16;
        if ( !--v17 )
        {
          --v16;
          v12 = 2147942522LL;
          break;
        }
      }
      *v16 = 0;
      if ( (int)v12 < 0 )
      {
LABEL_35:
        if ( v10 )
          CloseGlobalizationUserSettingsKey(v10, v11, v12, v8);
        return 3221225473LL;
      }
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = KeyHandlea;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v20 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
    if ( v20 < 0 && (a5 & 2) != 0 )
      v20 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( KeyHandlea )
      ((void (*)(void))CloseGlobalizationUserSettingsKey)();
    if ( v20 < 0 )
    {
      *KeyHandle = 0LL;
      if ( (a5 & 1) == 0 )
        return (unsigned int)v20;
      v22 = v20;
    }
    else
    {
      if ( Disposition != 1 || (a5 & 1) == 0 )
        return (unsigned int)v20;
      v22 = 1073741833;
    }
    WriteRegistryFailureEvent((__int64)SourceString, v22);
    return (unsigned int)v20;
  }
  result = OpenGlobalizationUserSettingsKey(0x2000000u, &KeyHandlea);
  if ( (int)result >= 0 )
  {
    v10 = KeyHandlea;
    SourceString[0] = 0;
    goto LABEL_8;
  }
  return result;
}
