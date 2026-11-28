/*
 * XREFs of __tailMerge_api_ms_win_shcore_registry_l1_1_1_dll @ 0x1801259E0
 * Callers:
 *     __imp_load_SHDeleteValueW @ 0x1801259D4 (__imp_load_SHDeleteValueW.c)
 *     __imp_load_SHEnumValueW @ 0x180125E12 (__imp_load_SHEnumValueW.c)
 *     __imp_load_SHDeleteKeyW @ 0x180125F40 (__imp_load_SHDeleteKeyW.c)
 *     __imp_load_SHQueryValueExW @ 0x180126122 (__imp_load_SHQueryValueExW.c)
 *     __imp_load_SHRegGetValueFromHKCUHKLM @ 0x18012628C (__imp_load_SHRegGetValueFromHKCUHKLM.c)
 *     __imp_load_SHEnumKeyExW @ 0x1801264CC (__imp_load_SHEnumKeyExW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_registry_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_registry_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
