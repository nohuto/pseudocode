/*
 * XREFs of __tailMerge_TetheringClient_dll @ 0x180011080
 * Callers:
 *     __imp_load_TetheringInitApi @ 0x180011060 (__imp_load_TetheringInitApi.c)
 *     __imp_load_TetheringIsAllowed @ 0x180011100 (__imp_load_TetheringIsAllowed.c)
 *     __imp_load_TetheringDeinitApi @ 0x180011120 (__imp_load_TetheringDeinitApi.c)
 *     __imp_load_TetheringGetMaxClientCount @ 0x180011140 (__imp_load_TetheringGetMaxClientCount.c)
 *     __imp_load_TetheringGetClientCount @ 0x180011160 (__imp_load_TetheringGetClientCount.c)
 *     __imp_load_TetheringGetSharingState @ 0x180011180 (__imp_load_TetheringGetSharingState.c)
 *     __imp_load_TetheringRegisterNotification @ 0x1800111A0 (__imp_load_TetheringRegisterNotification.c)
 *     __imp_load_TetheringUnregisterNotification @ 0x1800111C0 (__imp_load_TetheringUnregisterNotification.c)
 *     __imp_load_TetheringSetSharingStateAsync @ 0x1800111E0 (__imp_load_TetheringSetSharingStateAsync.c)
 *     __imp_load_TetheringGetPrivateConnectionSettings @ 0x180011200 (__imp_load_TetheringGetPrivateConnectionSettings.c)
 *     __imp_load_TetheringSetPrivateConnectionSettingsAsync @ 0x180011220 (__imp_load_TetheringSetPrivateConnectionSettingsAsync.c)
 *     __imp_load_TetheringGetErrorString @ 0x180011240 (__imp_load_TetheringGetErrorString.c)
 *     __imp_load_TetheringFreeMemory @ 0x180011260 (__imp_load_TetheringFreeMemory.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_TetheringClient_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_TetheringClient_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
