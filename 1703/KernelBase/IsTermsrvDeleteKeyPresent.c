/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x1800885BC
 * Callers:
 *     GetWindowsDirectoryW @ 0x180007BE0 (GetWindowsDirectoryW.c)
 *     BaseDllFormatMessage @ 0x1800366F0 (BaseDllFormatMessage.c)
 *     LocalBaseRegOpenKey @ 0x18003BA30 (LocalBaseRegOpenKey.c)
 *     LocalBaseRegCreateKey @ 0x18003E190 (LocalBaseRegCreateKey.c)
 *     LoadStringBaseExW @ 0x180040950 (LoadStringBaseExW.c)
 *     LocalBaseRegSetValue @ 0x1800425D4 (LocalBaseRegSetValue.c)
 *     BaseRegCreateMultipartKey @ 0x180060D84 (BaseRegCreateMultipartKey.c)
 *     LocalBaseRegDeleteValue @ 0x18007E408 (LocalBaseRegDeleteValue.c)
 *     LocalBaseRegSetKeySecurity @ 0x18007E52C (LocalBaseRegSetKeySecurity.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18007E5E0 (LocalBaseRegDeleteKeyEx.c)
 *     OpenClassesRootInternal @ 0x18007E718 (OpenClassesRootInternal.c)
 *     GetWindowsDirectoryA @ 0x180081890 (GetWindowsDirectoryA.c)
 *     LocalBaseRegRestoreKey @ 0x1800E0C5C (LocalBaseRegRestoreKey.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char __fastcall IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218D18 == 1 )
    return 1;
  if ( dword_180218D18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180218D18 = 2 - (v1 != 0);
  return result;
}
