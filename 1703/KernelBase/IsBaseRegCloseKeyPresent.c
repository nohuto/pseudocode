/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x180086C68
 * Callers:
 *     RegDeleteValueA @ 0x1800078E0 (RegDeleteValueA.c)
 *     RegQueryValueExA @ 0x180039110 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x1800395A0 (RegEnumValueW.c)
 *     LocalBaseRegEnumValue @ 0x1800397B0 (LocalBaseRegEnumValue.c)
 *     RegQueryInfoKeyW @ 0x180039BB0 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     LocalBaseRegQueryValue @ 0x18003BE30 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegEnumKey @ 0x18003C520 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x18003CCA0 (LocalBaseRegQueryInfoKey.c)
 *     RegOpenKeyExInternalA @ 0x18003DF10 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     LocalBaseRegSetValue @ 0x1800425D4 (LocalBaseRegSetValue.c)
 *     DisablePredefinedHandleTableInternal @ 0x180064B70 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180064CC4 (ClosePredefinedHandle.c)
 *     RegSetValueExA @ 0x18007A810 (RegSetValueExA.c)
 *     RegFlushKey @ 0x18007AAF0 (RegFlushKey.c)
 *     RegCreateKeyExInternalA @ 0x18007C930 (RegCreateKeyExInternalA.c)
 *     RegDeleteKeyExInternalW @ 0x18007D160 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyA @ 0x18007D280 (RegQueryInfoKeyA.c)
 *     RegSetKeySecurity @ 0x18007D640 (RegSetKeySecurity.c)
 *     RegDeleteValueW @ 0x18007D7C0 (RegDeleteValueW.c)
 *     RegEnumValueA @ 0x18007D860 (RegEnumValueA.c)
 *     RegGetKeySecurity @ 0x18007DCB0 (RegGetKeySecurity.c)
 *     RegEnumKeyExA @ 0x18007DE50 (RegEnumKeyExA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18007E1B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegSaveKeyExW @ 0x18007F540 (RegSaveKeyExW.c)
 *     RegLoadKeyW @ 0x180083020 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x180084E70 (RegUnLoadKeyW.c)
 *     CleanupPredefinedHandles @ 0x1800C5C54 (CleanupPredefinedHandles.c)
 *     RegLoadKeyA @ 0x1800C64C0 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800C6660 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800C6750 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800C6880 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800C6970 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218C08 == 1 )
    return 1;
  if ( dword_180218C08 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218C08 = 2 - (v1 != 0);
  return result;
}
