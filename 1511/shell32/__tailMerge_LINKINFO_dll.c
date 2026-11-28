/*
 * XREFs of __tailMerge_LINKINFO_dll @ 0x18016C720
 * Callers:
 *     __imp_load_CreateLinkInfoW @ 0x18016C700 (__imp_load_CreateLinkInfoW.c)
 *     __imp_load_GetLinkInfoData @ 0x18016C7A0 (__imp_load_GetLinkInfoData.c)
 *     __imp_load_IsValidLinkInfo @ 0x18016C7C0 (__imp_load_IsValidLinkInfo.c)
 *     __imp_load_ResolveLinkInfoW @ 0x18016C7E0 (__imp_load_ResolveLinkInfoW.c)
 *     __imp_load_DestroyLinkInfo @ 0x18016C800 (__imp_load_DestroyLinkInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_LINKINFO_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_LINKINFO_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
