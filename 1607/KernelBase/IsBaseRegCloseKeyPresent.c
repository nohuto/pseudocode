/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x18007A574
 * Callers:
 *     RegSetValueExA @ 0x180006A50 (RegSetValueExA.c)
 *     RegSaveKeyExW @ 0x180007510 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x180008950 (RegDeleteValueA.c)
 *     RegEnumKeyExA @ 0x180027E70 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x180029FB0 (RegCreateKeyExInternalW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18002A1A0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegOpenKeyExInternalA @ 0x18002B000 (RegOpenKeyExInternalA.c)
 *     RegQueryInfoKeyW @ 0x18002B350 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x18002B820 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x18002BD90 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x18002C930 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002D5E0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     RegEnumValueA @ 0x18005E5E0 (RegEnumValueA.c)
 *     RegCreateKeyExInternalA @ 0x18005F260 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x18005F4A0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18005F710 (RegGetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x180061C30 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180061EC0 (RegDeleteValueW.c)
 *     DisablePredefinedHandleTableInternal @ 0x180064950 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180064AAC (ClosePredefinedHandle.c)
 *     RegQueryInfoKeyA @ 0x18006B460 (RegQueryInfoKeyA.c)
 *     RegFlushKey @ 0x1800722A0 (RegFlushKey.c)
 *     RegUnLoadKeyW @ 0x180077C20 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x1800786F0 (RegLoadKeyW.c)
 *     CleanupPredefinedHandles @ 0x1800B3378 (CleanupPredefinedHandles.c)
 *     RegLoadKeyA @ 0x1800B4490 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800B4630 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800B4720 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800B4850 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800B4940 (RegSaveKeyExA.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800CB620 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800CBB30 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800CCB00 (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x1800CCFA8 (BaseRegEnumValueOld.c)
 *     BaseRegSetValueInternal @ 0x1800CD91C (BaseRegSetValueInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1A88 == 1 )
    return 1;
  if ( dword_1801F1A88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1A88 = 2 - (v1 != 0);
  return result;
}
