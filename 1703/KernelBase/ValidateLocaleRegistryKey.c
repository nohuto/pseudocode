/*
 * XREFs of ValidateLocaleRegistryKey @ 0x180031AFC
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x180031B80 (OpenRegKeyForUser.c)
 *     QueryRegValue @ 0x180031E08 (QueryRegValue.c)
 */

__int64 ValidateLocaleRegistryKey()
{
  unsigned int v0; // ebx
  HANDLE Handle; // [rsp+58h] [rbp+20h] BYREF

  Handle = 0LL;
  v0 = 0;
  if ( (int)OpenRegKeyForUser(&Handle, 0) >= 0 )
  {
    LOBYTE(v0) = (int)QueryRegValue(Handle, 1, 0LL) >= 0;
    if ( Handle )
      NtClose(Handle);
  }
  return v0;
}
