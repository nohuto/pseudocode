/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x180069AE0
 * Callers:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18002A1A0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegOpenKeyExInternalA @ 0x18002B000 (RegOpenKeyExInternalA.c)
 *     RegQueryInfoKeyW @ 0x18002B350 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002B820 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x18002BD90 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x18002C930 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002D5E0 (RegQueryValueExW.c)
 *     DisablePredefinedHandleTableInternal @ 0x180064950 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180064AAC (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800B3378 (CleanupPredefinedHandles.c)
 *     BaseRegEnumKeyOld @ 0x1800CCB00 (BaseRegEnumKeyOld.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, (PRTL_RUN_ONCE_INIT_FN)ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
