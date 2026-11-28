/*
 * XREFs of __tailMerge_api_ms_win_shcore_registry_l1_1_1_dll @ 0x18010A57C
 * Callers:
 *     __imp_load_SHQueryValueExW @ 0x18010A570 (__imp_load_SHQueryValueExW.c)
 *     __imp_load_SHGetValueW @ 0x18010A686 (__imp_load_SHGetValueW.c)
 *     __imp_load_SHDeleteValueW @ 0x18010A88D (__imp_load_SHDeleteValueW.c)
 *     __imp_load_SHSetValueW @ 0x18010A899 (__imp_load_SHSetValueW.c)
 *     __imp_load_SHDeleteKeyW @ 0x18010A8A5 (__imp_load_SHDeleteKeyW.c)
 *     __imp_load_SHEnumValueW @ 0x18010A8B1 (__imp_load_SHEnumValueW.c)
 *     __imp_load_SHRegGetValueFromHKCUHKLM @ 0x18010A8BD (__imp_load_SHRegGetValueFromHKCUHKLM.c)
 *     __imp_load_SHEnumKeyExW @ 0x18010A8C9 (__imp_load_SHEnumKeyExW.c)
 *     __imp_load_SHRegGetValueW @ 0x18010A905 (__imp_load_SHRegGetValueW.c)
 *     __imp_load_SHDeleteKeyA @ 0x18010A911 (__imp_load_SHDeleteKeyA.c)
 *     __imp_load_SHQueryInfoKeyW @ 0x18010AB0C (__imp_load_SHQueryInfoKeyW.c)
 *     __imp_load_SHRegSetPathW @ 0x18010AB30 (__imp_load_SHRegSetPathW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B3D90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_registry_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_registry_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
