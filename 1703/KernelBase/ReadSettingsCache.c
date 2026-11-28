/*
 * XREFs of ReadSettingsCache @ 0x18006AA94
 * Callers:
 *     NlsUpdateCacheInfo @ 0x1800310B8 (NlsUpdateCacheInfo.c)
 * Callees:
 *     QueryStringValue @ 0x18006AC98 (QueryStringValue.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

int __fastcall ReadSettingsCache(wchar_t *a1, void *a2)
{
  wchar_t *v2; // rdi
  wchar_t *v3; // r14
  wchar_t *v4; // r15
  wchar_t *v5; // r12
  wchar_t *v6; // rsi
  int result; // eax
  __int16 v9; // ax
  wchar_t v10; // ax
  _UNICODE_STRING *v11; // rcx
  unsigned int MaxCount; // [rsp+30h] [rbp-D0h]
  wchar_t *Source; // [rsp+38h] [rbp-C8h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[192]; // [rsp+80h] [rbp-80h] BYREF

  ObjectAttributes.RootDirectory = a2;
  KeyHandle = 0LL;
  a1[965] = -1;
  v2 = a1 + 703;
  a1[702] = -1;
  v3 = a1 + 708;
  a1[707] = -1;
  v4 = a1 + 789;
  a1[788] = -1;
  v5 = a1 + 870;
  a1[869] = -1;
  v6 = a1 + 951;
  a1[950] = -1;
  Handle = 0LL;
  ObjectAttributes.Length = 48;
  a1[703] = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&ExplicitSettingsKey;
  a1[708] = 0;
  a1[789] = 0;
  a1[870] = 0;
  a1[951] = 0;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( (unsigned int)QueryStringValue(KeyHandle, &Currencies, v17) && MaxCount >= 3 )
    {
      if ( wcsncpy_s(v2, 4uLL, Source, 3uLL) )
      {
        v9 = -1;
        *v2 = 0;
      }
      else
      {
        v9 = 3;
      }
      a1[702] = v9;
    }
    if ( (unsigned int)QueryStringValue(KeyHandle, L"\"$", v17) && MaxCount >= 2 )
    {
      v10 = *Source - 48;
      a1[965] = v10;
      if ( v10 > 0xAu )
        a1[965] = -1;
      if ( wcsncpy_s(v6, 0xEuLL, Source + 1, MaxCount - 1) )
      {
        a1[950] = -1;
        *v6 = 0;
      }
      else
      {
        a1[950] = MaxCount - 1;
      }
    }
    if ( (unsigned int)QueryStringValue(KeyHandle, &ClockType, v17) && MaxCount >= 4 )
    {
      v11 = (_UNICODE_STRING *)&Clock24HrKey;
      if ( *Source == 49 )
        v11 = (_UNICODE_STRING *)&Clock12HrKey;
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = v11;
      if ( NtOpenKey(&Handle, 1u, &ObjectAttributes) >= 0 )
      {
        if ( (unsigned int)QueryStringValue(Handle, &ShortTime, v17) )
        {
          if ( wcsncpy_s(v3, 0x50uLL, Source, MaxCount) )
          {
            a1[707] = -1;
            *v3 = 0;
          }
          else
          {
            a1[707] = MaxCount;
          }
        }
        if ( (unsigned int)QueryStringValue(Handle, &LongTime, v17) )
        {
          if ( wcsncpy_s(v4, 0x50uLL, Source, MaxCount) )
          {
            a1[788] = -1;
            *v4 = 0;
          }
          else
          {
            a1[788] = MaxCount;
          }
        }
        NtClose(Handle);
        Handle = 0LL;
      }
    }
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&GregorianKey;
    ObjectAttributes.RootDirectory = KeyHandle;
    result = NtOpenKey(&Handle, 1u, &ObjectAttributes);
    if ( result >= 0 )
    {
      result = QueryStringValue(Handle, &ShortDate, v17);
      if ( result )
      {
        if ( MaxCount >= 2 )
        {
          if ( wcsncpy_s(v5, 0x50uLL, Source, MaxCount) )
          {
            result = 0xFFFF;
            *v5 = 0;
          }
          else
          {
            result = (unsigned __int16)MaxCount;
          }
          a1[869] = result;
        }
      }
    }
    if ( KeyHandle )
      result = NtClose(KeyHandle);
    if ( Handle )
      return NtClose(Handle);
  }
  return result;
}
