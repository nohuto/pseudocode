/*
 * XREFs of SetCurrentUserRegValue @ 0x1800A5E3C
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800A5EBC (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800A6DDC (SetUserInfo.c)
 * Callees:
 *     SetRegValue @ 0x180007AE8 (SetRegValue.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x180019C00 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall SetCurrentUserRegValue(const WCHAR *a1, void *a2, int a3)
{
  NTSTATUS v7; // ebx
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle) )
    return 0LL;
  v7 = SetRegValue(Handle, a1, a2, 2 * a3);
  NtClose(Handle);
  if ( v7 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
