/*
 * XREFs of __tailMerge_mscms_dll @ 0x18001CBC0
 * Callers:
 *     __imp_load_ColorCplUninitialize @ 0x18001CBA0 (__imp_load_ColorCplUninitialize.c)
 *     __imp_load_ColorCplReleaseProfileProperties @ 0x18001CC40 (__imp_load_ColorCplReleaseProfileProperties.c)
 *     __imp_load_ColorCplInitialize @ 0x18001CC60 (__imp_load_ColorCplInitialize.c)
 *     __imp_load_WcsGetUsePerUserProfiles @ 0x18001CC80 (__imp_load_WcsGetUsePerUserProfiles.c)
 *     __imp_load_WcsGetDefaultColorProfileSize @ 0x18001CCA0 (__imp_load_WcsGetDefaultColorProfileSize.c)
 *     __imp_load_WcsGetDefaultColorProfile @ 0x18001CCC0 (__imp_load_WcsGetDefaultColorProfile.c)
 *     __imp_load_WcsEnumColorProfilesSize @ 0x18001CCE0 (__imp_load_WcsEnumColorProfilesSize.c)
 *     __imp_load_WcsEnumColorProfiles @ 0x18001CD00 (__imp_load_WcsEnumColorProfiles.c)
 *     __imp_load_ColorCplGetProfileProperties @ 0x18001CD20 (__imp_load_ColorCplGetProfileProperties.c)
 *     __imp_load_WcsSetUsePerUserProfiles @ 0x18001CD40 (__imp_load_WcsSetUsePerUserProfiles.c)
 *     __imp_load_WcsSetDefaultColorProfile @ 0x18001CD60 (__imp_load_WcsSetDefaultColorProfile.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802D1E10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_mscms_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_mscms_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
