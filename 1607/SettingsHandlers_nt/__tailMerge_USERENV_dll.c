/*
 * XREFs of __tailMerge_USERENV_dll @ 0x18001A540
 * Callers:
 *     __imp_load_GetProfilesDirectoryW @ 0x18001A520 (__imp_load_GetProfilesDirectoryW.c)
 *     __imp_load_LookupAppContainerDisplayName @ 0x18003EF20 (__imp_load_LookupAppContainerDisplayName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802D1E10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_USERENV_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_USERENV_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
