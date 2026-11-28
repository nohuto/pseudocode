/*
 * XREFs of __tailMerge_edputil_dll @ 0x180173190
 * Callers:
 *     __imp_load_EdpGetIsManaged @ 0x180173170 (__imp_load_EdpGetIsManaged.c)
 *     __imp_load_EdpUtilGetEnterpriseContextByName @ 0x180173210 (__imp_load_EdpUtilGetEnterpriseContextByName.c)
 *     __imp_load_EdpUtilFreeEnterpriseContext @ 0x180173230 (__imp_load_EdpUtilFreeEnterpriseContext.c)
 *     __imp_load_EdpUtilGetEnterpriseContextByProcess @ 0x180173250 (__imp_load_EdpUtilGetEnterpriseContextByProcess.c)
 *     __imp_load_EdpUtilIsAppEnlightened @ 0x180173270 (__imp_load_EdpUtilIsAppEnlightened.c)
 *     __imp_load_EdpUtilQueryPolicy @ 0x180173290 (__imp_load_EdpUtilQueryPolicy.c)
 *     __imp_load_EdpUtilCreateEnterpriseContextFromEnterpriseId @ 0x1801732B0 (__imp_load_EdpUtilCreateEnterpriseContextFromEnterpriseId.c)
 *     __imp_load_EdpGetPrimaryIdentities @ 0x180174CC0 (__imp_load_EdpGetPrimaryIdentities.c)
 *     __imp_load_EdpGetEnterpriseIdForClipboardDataObject @ 0x180174CE0 (__imp_load_EdpGetEnterpriseIdForClipboardDataObject.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_edputil_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_edputil_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
