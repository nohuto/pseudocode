/*
 * XREFs of __tailMerge_api_ms_win_shcore_registry_l1_1_1_dll @ 0x1801A60F0
 * Callers:
 *     __imp_load_SHQueryValueExW @ 0x1801A60D0 (__imp_load_SHQueryValueExW.c)
 *     __imp_load_SHGetValueW @ 0x1801A6230 (__imp_load_SHGetValueW.c)
 *     __imp_load_SHDeleteValueW @ 0x1801A6550 (__imp_load_SHDeleteValueW.c)
 *     __imp_load_SHSetValueW @ 0x1801A6570 (__imp_load_SHSetValueW.c)
 *     __imp_load_SHDeleteKeyW @ 0x1801A6590 (__imp_load_SHDeleteKeyW.c)
 *     __imp_load_SHEnumValueW @ 0x1801A65B0 (__imp_load_SHEnumValueW.c)
 *     __imp_load_SHRegGetValueFromHKCUHKLM @ 0x1801A65D0 (__imp_load_SHRegGetValueFromHKCUHKLM.c)
 *     __imp_load_SHEnumKeyExW @ 0x1801A65F0 (__imp_load_SHEnumKeyExW.c)
 *     __imp_load_SHRegGetValueW @ 0x1801A6690 (__imp_load_SHRegGetValueW.c)
 *     __imp_load_SHDeleteKeyA @ 0x1801A66B0 (__imp_load_SHDeleteKeyA.c)
 *     __imp_load_SHQueryInfoKeyW @ 0x1801A69D0 (__imp_load_SHQueryInfoKeyW.c)
 *     __imp_load_SHRegSetPathW @ 0x1801A69F0 (__imp_load_SHRegSetPathW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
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
