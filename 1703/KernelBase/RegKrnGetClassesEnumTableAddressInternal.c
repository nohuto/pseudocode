/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0
 * Callers:
 *     RegQueryValueExA @ 0x180039110 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x1800395A0 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x180039BB0 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     LocalBaseRegEnumKey @ 0x18003C520 (LocalBaseRegEnumKey.c)
 *     RegOpenKeyExInternalA @ 0x18003DF10 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     DisablePredefinedHandleTableInternal @ 0x180064B70 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180064CC4 (ClosePredefinedHandle.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18007E1B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     CleanupPredefinedHandles @ 0x1800C5C54 (CleanupPredefinedHandles.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, (PRTL_RUN_ONCE_INIT_FN)ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
