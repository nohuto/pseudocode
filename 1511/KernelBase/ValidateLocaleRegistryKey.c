/*
 * XREFs of ValidateLocaleRegistryKey @ 0x18002924C
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 *     QueryRegValue @ 0x1800295A0 (QueryRegValue.c)
 */

__int64 __fastcall ValidateLocaleRegistryKey(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  HANDLE Handle; // [rsp+58h] [rbp+20h] BYREF

  Handle = 0LL;
  v2 = 0;
  if ( (int)OpenRegKeyForUser(
              &Handle,
              (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              a2,
              0x20019u,
              0) >= 0 )
  {
    LOBYTE(v2) = (int)QueryRegValue(Handle, 1, 0LL) >= 0;
    if ( Handle )
      NtClose(Handle);
  }
  return v2;
}
