/*
 * XREFs of OpenCodePageKey @ 0x1800426B8
 * Callers:
 *     GetCPFileNameFromRegistry @ 0x1800425D0 (GetCPFileNameFromRegistry.c)
 *     Internal_EnumSystemCodePages @ 0x1800A7630 (Internal_EnumSystemCodePages.c)
 *     GetMacCodePage @ 0x1800AA680 (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x1800AD1E4 (GetCodePageDLLPathName.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 */

__int64 OpenCodePageKey()
{
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( hCodePageKey )
    return 1LL;
  if ( (int)OpenRegKeyForUser(
              &Handle,
              (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (__int64)L"\\Nls\\Codepage",
              0x20019u,
              1u) >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
    return 1LL;
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
