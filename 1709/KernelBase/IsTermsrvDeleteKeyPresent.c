/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x180085E88
 * Callers:
 *     GetWindowsDirectoryW @ 0x18000CB80 (GetWindowsDirectoryW.c)
 *     LocalBaseRegSetValue @ 0x18001F35C (LocalBaseRegSetValue.c)
 *     LocalBaseRegSetKeySecurity @ 0x18001F6AC (LocalBaseRegSetKeySecurity.c)
 *     LocalBaseRegDeleteValue @ 0x18001F760 (LocalBaseRegDeleteValue.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18001F884 (LocalBaseRegDeleteKeyEx.c)
 *     OpenClassesRootInternal @ 0x18001F9C8 (OpenClassesRootInternal.c)
 *     LoadStringBaseExW @ 0x1800270E0 (LoadStringBaseExW.c)
 *     LocalBaseRegCreateKey @ 0x18003BCE0 (LocalBaseRegCreateKey.c)
 *     LocalBaseRegOpenKey @ 0x18003FEC0 (LocalBaseRegOpenKey.c)
 *     BaseDllFormatMessage @ 0x1800467F0 (BaseDllFormatMessage.c)
 *     BaseRegCreateMultipartKey @ 0x180062438 (BaseRegCreateMultipartKey.c)
 *     GetWindowsDirectoryA @ 0x18007F2A0 (GetWindowsDirectoryA.c)
 *     LocalBaseRegRestoreKey @ 0x1800EA72C (LocalBaseRegRestoreKey.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231F78 == 1 )
    return 1;
  if ( dword_180231F78 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180231F78 = 2 - (v1 != 0);
  return result;
}
