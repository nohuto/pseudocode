/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x18007A344
 * Callers:
 *     RegSaveKeyExW @ 0x1800059B0 (RegSaveKeyExW.c)
 *     RegCreateKeyExInternalW @ 0x18001BEC0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18001D380 (RegEnumValueW.c)
 *     LocalBaseRegEnumValue @ 0x18001D5A0 (LocalBaseRegEnumValue.c)
 *     RegQueryValueExA @ 0x18001DAF0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18001DE70 (RegQueryInfoKeyW.c)
 *     RegOpenKeyExInternalA @ 0x18001E8C0 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExW @ 0x18001EAF0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     LocalBaseRegQueryValue @ 0x18001FD30 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegEnumKey @ 0x1800209A0 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x180020E80 (LocalBaseRegQueryInfoKey.c)
 *     RegGetKeySecurity @ 0x180021DD0 (RegGetKeySecurity.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegSetValueExW @ 0x180022320 (RegSetValueExW.c)
 *     LocalBaseRegSetValue @ 0x180022558 (LocalBaseRegSetValue.c)
 *     RegSetKeySecurity @ 0x180022DF0 (RegSetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x180054AF0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueA @ 0x180054D00 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x180054E90 (RegDeleteValueW.c)
 *     RegEnumKeyExA @ 0x1800586B0 (RegEnumKeyExA.c)
 *     RegEnumValueA @ 0x1800591B0 (RegEnumValueA.c)
 *     DisablePredefinedHandleTableInternal @ 0x180060150 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x1800602B0 (ClosePredefinedHandle.c)
 *     RegCreateKeyExInternalA @ 0x1800685A0 (RegCreateKeyExInternalA.c)
 *     RegQueryInfoKeyA @ 0x1800689F0 (RegQueryInfoKeyA.c)
 *     RegSetValueExA @ 0x18006D380 (RegSetValueExA.c)
 *     RegFlushKey @ 0x18006FAF0 (RegFlushKey.c)
 *     RegLoadKeyW @ 0x18006FE10 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x180077A60 (RegUnLoadKeyW.c)
 *     CleanupPredefinedHandles @ 0x1800B4478 (CleanupPredefinedHandles.c)
 *     RegLoadKeyA @ 0x1800B5510 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800B56B0 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800B57A0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800B58D0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800B59C0 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0A48 == 1 )
    return 1;
  if ( dword_1801C0A48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0A48 = 2 - (v1 != 0);
  return result;
}
