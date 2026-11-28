/*
 * XREFs of OpenAltSortsKey @ 0x18002978C
 * Callers:
 *     IsValidLocale @ 0x1800292E0 (IsValidLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800A7340 (Internal_EnumLanguageGroupLocales.c)
 *     IsValidSortId @ 0x1800AABF4 (IsValidSortId.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 */

__int64 OpenAltSortsKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( hAltSortsKey )
    return 1LL;
  if ( (int)OpenRegKeyForUser(
              &Handle,
              (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (__int64)L"\\Nls\\Locale\\Alternate Sorts",
              0x20019u,
              1u) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hAltSortsKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
    return 1LL;
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
