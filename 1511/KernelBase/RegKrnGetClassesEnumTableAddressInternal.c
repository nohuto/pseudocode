/*
 * XREFs of RegKrnGetClassesEnumTableAddressInternal @ 0x180067920
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18001BEC0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18001D380 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18001DAF0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18001DE70 (RegQueryInfoKeyW.c)
 *     RegOpenKeyExInternalA @ 0x18001E8C0 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExW @ 0x18001EAF0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     LocalBaseRegEnumKey @ 0x1800209A0 (LocalBaseRegEnumKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180060150 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x1800602B0 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x1800B4478 (CleanupPredefinedHandles.c)
 * Callees:
 *     <none>
 */

char *RegKrnGetClassesEnumTableAddressInternal()
{
  RtlRunOnceExecuteOnce(&gClassesEnumTableInit, (PRTL_RUN_ONCE_INIT_FN)ClassesEnumTableInitFn, 0LL, 0LL);
  return &gClassesEnumTable;
}
