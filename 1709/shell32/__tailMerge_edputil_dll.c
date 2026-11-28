/*
 * XREFs of __tailMerge_edputil_dll @ 0x18010B448
 * Callers:
 *     __imp_load_EdpGetIsManaged @ 0x18010B43C (__imp_load_EdpGetIsManaged.c)
 *     __imp_load_EdpRequestAccess @ 0x18010B4C1 (__imp_load_EdpRequestAccess.c)
 *     __imp_load_EdpGetEnterpriseIdForDataObject @ 0x18010B4CD (__imp_load_EdpGetEnterpriseIdForDataObject.c)
 *     __imp_load_EdpGetEnterpriseIdForClipboard @ 0x18010B4D9 (__imp_load_EdpGetEnterpriseIdForClipboard.c)
 *     __imp_load_EdpGetContextForProcess @ 0x18010B4E5 (__imp_load_EdpGetContextForProcess.c)
 *     __imp_load_EdpIsContextExemptOrEnlightenedAllowed @ 0x18010B4F1 (__imp_load_EdpIsContextExemptOrEnlightenedAllowed.c)
 *     __imp_load_EdpCheckAccessForContext @ 0x18010B4FD (__imp_load_EdpCheckAccessForContext.c)
 *     __imp_load_EdpFreeContext @ 0x18010B509 (__imp_load_EdpFreeContext.c)
 *     __imp_load_EdpCheckAccess @ 0x18010B515 (__imp_load_EdpCheckAccess.c)
 *     __imp_load_EdpUtilFreeEnterpriseContext @ 0x18010B521 (__imp_load_EdpUtilFreeEnterpriseContext.c)
 *     __imp_load_EdpUtilGetEnterpriseContextByName @ 0x18010B52D (__imp_load_EdpUtilGetEnterpriseContextByName.c)
 *     __imp_load_EdpGetPrimaryIdentities @ 0x18010B539 (__imp_load_EdpGetPrimaryIdentities.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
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
