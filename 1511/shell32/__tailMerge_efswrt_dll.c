/*
 * XREFs of __tailMerge_efswrt_dll @ 0x180172FF0
 * Callers:
 *     __imp_load_EnterpriseDataGetStatus @ 0x180172FD0 (__imp_load_EnterpriseDataGetStatus.c)
 *     __imp_load_QueryIdentityProtectors @ 0x180173070 (__imp_load_QueryIdentityProtectors.c)
 *     __imp_load_FreeIdentityProtectorList @ 0x180173090 (__imp_load_FreeIdentityProtectorList.c)
 *     __imp_load_ProtectFileToIdentity @ 0x1801730B0 (__imp_load_ProtectFileToIdentity.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_efswrt_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_efswrt_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
