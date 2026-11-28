/*
 * XREFs of DeleteCurrentUserRegValue @ 0x1800A37C0
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x18002816C (OpenRegistryInternationalKey.c)
 *     DeleteRegValue @ 0x1800ADA7C (DeleteRegValue.c)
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
