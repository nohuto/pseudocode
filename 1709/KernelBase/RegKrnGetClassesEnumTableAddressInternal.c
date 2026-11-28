/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90
 * Callers:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18003D120 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x18003D6F0 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x18003DD80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003E660 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     LocalBaseRegEnumKey @ 0x180040730 (LocalBaseRegEnumKey.c)
 *     RegOpenKeyExInternalA @ 0x1800410A0 (RegOpenKeyExInternalA.c)
 *     DisablePredefinedHandleTableInternal @ 0x180069AF0 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180069C44 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800C8BBC (CleanupPredefinedHandles.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, (PRTL_RUN_ONCE_INIT_FN)ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
