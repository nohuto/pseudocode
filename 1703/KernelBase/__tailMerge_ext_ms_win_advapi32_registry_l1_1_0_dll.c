/*
 * XREFs of __tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll @ 0x180086BD7
 * Callers:
 *     __imp_load_BaseRegFlushKey @ 0x180086BCB (__imp_load_BaseRegFlushKey.c)
 *     __imp_load_BaseRegCloseKey @ 0x180086C50 (__imp_load_BaseRegCloseKey.c)
 *     __imp_load_BaseRegCreateKey @ 0x180086C5C (__imp_load_BaseRegCreateKey.c)
 *     __imp_load_BaseRegOpenKey @ 0x180086CB6 (__imp_load_BaseRegOpenKey.c)
 *     __imp_load_BaseRegGetVersion @ 0x180086CC2 (__imp_load_BaseRegGetVersion.c)
 *     __imp_load_BaseRegDeleteKeyEx @ 0x180086CCE (__imp_load_BaseRegDeleteKeyEx.c)
 *     __imp_load_BaseRegDeleteValue @ 0x180086CDA (__imp_load_BaseRegDeleteValue.c)
 *     __imp_load_RemoteRegEnumKeyWrapper @ 0x180086CE6 (__imp_load_RemoteRegEnumKeyWrapper.c)
 *     __imp_load_RemoteRegEnumValueWrapper @ 0x180086CF2 (__imp_load_RemoteRegEnumValueWrapper.c)
 *     __imp_load_SafeBaseRegGetKeySecurity @ 0x180086CFE (__imp_load_SafeBaseRegGetKeySecurity.c)
 *     __imp_load_MIDL_user_free_Ext @ 0x180086D0A (__imp_load_MIDL_user_free_Ext.c)
 *     __imp_load_BaseRegSetKeySecurity @ 0x180086D16 (__imp_load_BaseRegSetKeySecurity.c)
 *     __imp_load_BaseRegLoadKey @ 0x180086D22 (__imp_load_BaseRegLoadKey.c)
 *     __imp_load_BaseRegUnLoadKey @ 0x180086D2E (__imp_load_BaseRegUnLoadKey.c)
 *     __imp_load_RemoteRegQueryInfoKeyWrapper @ 0x180086D3A (__imp_load_RemoteRegQueryInfoKeyWrapper.c)
 *     __imp_load_RemoteRegQueryValueWrapper @ 0x180086D46 (__imp_load_RemoteRegQueryValueWrapper.c)
 *     __imp_load_BaseRegSaveKeyEx @ 0x180086D52 (__imp_load_BaseRegSaveKeyEx.c)
 *     __imp_load_BaseRegRestoreKey @ 0x180086D5E (__imp_load_BaseRegRestoreKey.c)
 *     __imp_load_BaseRegSetValue @ 0x180086D6A (__imp_load_BaseRegSetValue.c)
 *     __imp_load_PerfRegSetValue @ 0x180086D76 (__imp_load_PerfRegSetValue.c)
 *     __imp_load_PerfRegCloseKey @ 0x1800883A6 (__imp_load_PerfRegCloseKey.c)
 *     __imp_load_PerfRegEnumKey @ 0x1800883B2 (__imp_load_PerfRegEnumKey.c)
 *     __imp_load_PerfRegEnumValue @ 0x1800883BE (__imp_load_PerfRegEnumValue.c)
 *     __imp_load_PerfRegQueryInfoKey @ 0x1800883CA (__imp_load_PerfRegQueryInfoKey.c)
 *     __imp_load_PerfRegQueryValue @ 0x1800883D6 (__imp_load_PerfRegQueryValue.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180070D50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_advapi32_registry_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
