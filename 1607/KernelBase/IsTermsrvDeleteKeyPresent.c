/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x18007CBA4
 * Callers:
 *     LoadStringBaseExW @ 0x180017AA0 (LoadStringBaseExW.c)
 *     BaseDllFormatMessage @ 0x1800322B4 (BaseDllFormatMessage.c)
 *     GetWindowsDirectoryW @ 0x18005D020 (GetWindowsDirectoryW.c)
 *     BaseRegCreateMultipartKey @ 0x18005FC64 (BaseRegCreateMultipartKey.c)
 *     OpenClassesRootInternal @ 0x180063310 (OpenClassesRootInternal.c)
 *     GetWindowsDirectoryA @ 0x180075570 (GetWindowsDirectoryA.c)
 *     BaseRegCreateKeyInternal @ 0x1800CC1F8 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x1800CC758 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800CC9B0 (BaseRegDeleteValueInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800CCE2C (BaseRegDeleteKeyExInternal.c)
 *     BaseRegSetKeySecurityInternal @ 0x1800CD4D8 (BaseRegSetKeySecurityInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800CD590 (BaseRegRestoreKeyInternal.c)
 *     BaseRegSetValueInternal @ 0x1800CD91C (BaseRegSetValueInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1BA8 == 1 )
    return 1;
  if ( dword_1801F1BA8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1BA8 = 2 - (v1 != 0);
  return result;
}
