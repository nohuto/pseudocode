/*
 * XREFs of OpenExtendedLocaleKey @ 0x180075150
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 */

void OpenExtendedLocaleKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( !hExtendedLocaleKey
    && (int)OpenRegKeyForUser(
              &Handle,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (size_t *)L"\\Nls\\ExtendedLocale",
              0x20019u,
              1u) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hExtendedLocaleKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
}
