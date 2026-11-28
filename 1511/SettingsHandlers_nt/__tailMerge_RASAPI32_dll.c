/*
 * XREFs of __tailMerge_RASAPI32_dll @ 0x1800105C0
 * Callers:
 *     __imp_load_RasDeleteEntryW @ 0x1800105A0 (__imp_load_RasDeleteEntryW.c)
 *     __imp_load_RasGetEntryHrasconnW @ 0x180010640 (__imp_load_RasGetEntryHrasconnW.c)
 *     __imp_load_RasValidateEntryNameW @ 0x180010660 (__imp_load_RasValidateEntryNameW.c)
 *     __imp_load_RasEnumEntriesW @ 0x180010680 (__imp_load_RasEnumEntriesW.c)
 *     __imp_load_RasGetEntryPropertiesW @ 0x1800106A0 (__imp_load_RasGetEntryPropertiesW.c)
 *     __imp_load_RasSetEntryPropertiesW @ 0x1800106C0 (__imp_load_RasSetEntryPropertiesW.c)
 *     __imp_load_RasSetCredentialsW @ 0x1800106E0 (__imp_load_RasSetCredentialsW.c)
 *     __imp_load_RasSetEntryAdvancedProperties @ 0x180010700 (__imp_load_RasSetEntryAdvancedProperties.c)
 *     __imp_load_RasFreeEntryAdvancedProperties @ 0x180010720 (__imp_load_RasFreeEntryAdvancedProperties.c)
 *     __imp_load_RasRenameEntryW @ 0x180010740 (__imp_load_RasRenameEntryW.c)
 *     __imp_load_RasGetEntryAdvancedProperties @ 0x180010760 (__imp_load_RasGetEntryAdvancedProperties.c)
 *     __imp_load_RasGetCredentialsW @ 0x180010780 (__imp_load_RasGetCredentialsW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_RASAPI32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_RASAPI32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
