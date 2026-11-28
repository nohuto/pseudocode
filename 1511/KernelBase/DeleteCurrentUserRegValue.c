/*
 * XREFs of DeleteCurrentUserRegValue @ 0x1800A48B0
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800A5EBC (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x180019C00 (OpenRegistryInternationalKey.c)
 *     DeleteRegValue @ 0x1800AEA98 (DeleteRegValue.c)
 */

__int64 DeleteCurrentUserRegValue()
{
  int v1; // ebx
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle) )
    return 0LL;
  v1 = DeleteRegValue(Handle);
  NtClose(Handle);
  if ( v1 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
