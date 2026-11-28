/*
 * XREFs of __tailMerge_msiltcfg_dll @ 0x18016B5E0
 * Callers:
 *     __imp_load_MsiQueryFeatureStateFromDescriptorW @ 0x18016B5C0 (__imp_load_MsiQueryFeatureStateFromDescriptorW.c)
 *     __imp_load_MsiGetProductInfoW @ 0x18016B660 (__imp_load_MsiGetProductInfoW.c)
 *     __imp_load_MsiDecomposeDescriptorW @ 0x18016B680 (__imp_load_MsiDecomposeDescriptorW.c)
 *     __imp_load_MsiQueryFeatureStateW @ 0x18016B6A0 (__imp_load_MsiQueryFeatureStateW.c)
 *     __imp_load_MsiGetComponentPathW @ 0x18016B6C0 (__imp_load_MsiGetComponentPathW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_msiltcfg_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_msiltcfg_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
