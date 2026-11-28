/*
 * XREFs of SetCurrentUserRegValue @ 0x1800B93E8
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800B9464 (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x1800C1FA0 (NlsSetUserLocale.c)
 * Callees:
 *     SetRegValue @ 0x1800227DC (SetRegValue.c)
 *     OpenRegistryInternationalKey @ 0x18002B6B0 (OpenRegistryInternationalKey.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall SetCurrentUserRegValue(const WCHAR *a1, void *a2, int a3)
{
  NTSTATUS v7; // ebx
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle, 0x2001Fu) )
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
