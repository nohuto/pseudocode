/*
 * XREFs of OpenLangGroupsKey @ 0x180029728
 * Callers:
 *     IsValidLocale @ 0x1800292E0 (IsValidLocale.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800736A0 (Internal_EnumSystemLanguageGroups.c)
 *     IsValidLanguageGroup @ 0x1800A5150 (IsValidLanguageGroup.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 */

__int64 OpenLangGroupsKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( hLangGroupsKey )
    return 1LL;
  if ( (int)OpenRegKeyForUser(
              &Handle,
              (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (__int64)L"\\Nls\\Language Groups",
              0x20019u,
              1u) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hLangGroupsKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
    return 1LL;
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
