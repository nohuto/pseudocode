/*
 * XREFs of OpenExtendedLocaleKey @ 0x180072C30
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 */

void OpenExtendedLocaleKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( !hExtendedLocaleKey
    && (int)OpenRegKeyForUser(
              &Handle,
              (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (__int64)L"\\Nls\\ExtendedLocale",
              0x20019u,
              1u) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hExtendedLocaleKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
}
