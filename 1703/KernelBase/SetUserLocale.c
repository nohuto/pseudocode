/*
 * XREFs of SetUserLocale @ 0x1800B8310
 * Callers:
 *     NlsUpdateLocale @ 0x1800B65E0 (NlsUpdateLocale.c)
 * Callees:
 *     OpenGlobalizationUserSettingsKey @ 0x180031F90 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180032060 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserLocale(unsigned int a1)
{
  __int64 result; // rax
  NTSTATUS v3; // ebx
  char *v4; // rcx
  char *v5; // rcx
  unsigned int v6; // eax
  __int16 v7; // ax
  HANDLE v8; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING v10; // [rsp+48h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING v13; // [rsp+98h] [rbp-70h] BYREF
  _WORD Data[7]; // [rsp+A8h] [rbp-60h] BYREF
  char v15; // [rsp+B6h] [rbp-52h] BYREF
  __int16 v16; // [rsp+B8h] [rbp-50h]

  v8 = 0LL;
  result = OpenGlobalizationUserSettingsKey(0x20019u, 3LL, 0LL, &v13, &v8);
  v3 = result;
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Locale");
    RtlInitUnicodeString(&v10, L"Control Panel\\International");
    v4 = (char *)v8;
    ObjectAttributes.RootDirectory = v8;
    ObjectAttributes.ObjectName = &v10;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 1600;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( a1 )
    {
      v3 = NtOpenKey(&KeyHandle, 0x40000000u, &ObjectAttributes);
      if ( v3 >= 0 )
      {
        v16 = 0;
        v5 = &v15;
        do
        {
          v6 = a1 & 0xF;
          if ( v6 > 9 )
            v7 = v6 + 55;
          else
            v7 = v6 + 48;
          *(_WORD *)v5 = v7;
          v5 -= 2;
          a1 >>= 4;
        }
        while ( v5 >= (char *)Data );
        v3 = NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, Data, 0x12u);
        NtClose(KeyHandle);
      }
      v4 = (char *)v8;
    }
    if ( v4 )
      CloseGlobalizationUserSettingsKey(v4);
    return (unsigned int)v3;
  }
  return result;
}
