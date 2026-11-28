/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x1800843EC
 * Callers:
 *     RegSaveKeyExW @ 0x180007210 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x1800086D0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x18001CF70 (RegFlushKey.c)
 *     RegSetValueExA @ 0x18001D030 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x18001DBE0 (RegCreateKeyExInternalA.c)
 *     RegDeleteKeyExInternalW @ 0x18001DE30 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyA @ 0x18001DF10 (RegQueryInfoKeyA.c)
 *     RegDeleteValueW @ 0x18001E400 (RegDeleteValueW.c)
 *     RegSetKeySecurity @ 0x18001E4A0 (RegSetKeySecurity.c)
 *     RegEnumValueA @ 0x18001E620 (RegEnumValueA.c)
 *     RegGetKeySecurity @ 0x18001EA70 (RegGetKeySecurity.c)
 *     RegEnumKeyExA @ 0x18001EDF0 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegSetValue @ 0x18001F35C (LocalBaseRegSetValue.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18003D120 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x18003D6F0 (RegEnumValueW.c)
 *     LocalBaseRegEnumValue @ 0x18003D910 (LocalBaseRegEnumValue.c)
 *     RegQueryInfoKeyW @ 0x18003DD80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003E660 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     LocalBaseRegQueryValue @ 0x18003FA10 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     LocalBaseRegEnumKey @ 0x180040730 (LocalBaseRegEnumKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x180040910 (LocalBaseRegQueryInfoKey.c)
 *     RegOpenKeyExInternalA @ 0x1800410A0 (RegOpenKeyExInternalA.c)
 *     DisablePredefinedHandleTableInternal @ 0x180069AF0 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180069C44 (ClosePredefinedHandle.c)
 *     RegLoadKeyW @ 0x180080DB0 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x1800832C0 (RegUnLoadKeyW.c)
 *     CleanupPredefinedHandles @ 0x1800C8BBC (CleanupPredefinedHandles.c)
 *     RegLoadKeyA @ 0x1800C9D90 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800C9F30 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800CA020 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800CA6D0 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800CAB50 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800CAC80 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800CAD70 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231E48 == 1 )
    return 1;
  if ( dword_180231E48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231E48 = 2 - (v1 != 0);
  return result;
}
