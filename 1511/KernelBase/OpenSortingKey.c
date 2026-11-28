/*
 * XREFs of OpenSortingKey @ 0x18002C910
 * Callers:
 *     QueryRegDefaultSortingVersion @ 0x18002C974 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180038248 (QueryRegSortVersionDll.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 */

__int64 OpenSortingKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( hSortingKey )
    return 1LL;
  if ( (int)OpenRegKeyForUser(
              &Handle,
              (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (__int64)L"\\Nls\\Sorting\\Versions",
              0x20019u,
              1u) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hSortingKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
    return 1LL;
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
