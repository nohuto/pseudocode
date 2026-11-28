/*
 * XREFs of OpenLocaleKey @ 0x1800689F8
 * Callers:
 *     IsValidLocale @ 0x1800271A0 (IsValidLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800A6240 (Internal_EnumLanguageGroupLocales.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 */

__int64 OpenLocaleKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( hLocaleKey )
    return 1LL;
  if ( (int)OpenRegKeyForUser(
              &Handle,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (size_t *)L"\\Nls\\Locale",
              0x20019u,
              1u) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hLocaleKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
    return 1LL;
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
