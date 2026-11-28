/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x18007C794
 * Callers:
 *     LoadStringBaseExW @ 0x18000CA70 (LoadStringBaseExW.c)
 *     LocalBaseRegOpenKey @ 0x180020280 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegCreateKey @ 0x180021690 (LocalBaseRegCreateKey.c)
 *     LocalBaseRegSetValue @ 0x180022558 (LocalBaseRegSetValue.c)
 *     LocalBaseRegSetKeySecurity @ 0x180022F64 (LocalBaseRegSetKeySecurity.c)
 *     BaseDllFormatMessage @ 0x180028124 (BaseDllFormatMessage.c)
 *     LocalBaseRegDeleteKeyEx @ 0x180054BC0 (LocalBaseRegDeleteKeyEx.c)
 *     LocalBaseRegDeleteValue @ 0x180054F30 (LocalBaseRegDeleteValue.c)
 *     GetWindowsDirectoryW @ 0x1800583C0 (GetWindowsDirectoryW.c)
 *     BaseRegCreateMultipartKey @ 0x18005B834 (BaseRegCreateMultipartKey.c)
 *     OpenClassesRootInternal @ 0x18005E390 (OpenClassesRootInternal.c)
 *     GetWindowsDirectoryA @ 0x180072DE0 (GetWindowsDirectoryA.c)
 *     LocalBaseRegRestoreKey @ 0x1800C8CF0 (LocalBaseRegRestoreKey.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0B50 == 1 )
    return 1;
  if ( dword_1801C0B50 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0B50 = 2 - (v1 != 0);
  return result;
}
