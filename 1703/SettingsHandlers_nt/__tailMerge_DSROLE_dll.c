/*
 * XREFs of __tailMerge_DSROLE_dll @ 0x18001C41C
 * Callers:
 *     __imp_load_DsRoleGetPrimaryDomainInformation @ 0x18001C410 (__imp_load_DsRoleGetPrimaryDomainInformation.c)
 *     __imp_load_DsRoleFreeMemory @ 0x18001C495 (__imp_load_DsRoleFreeMemory.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180017920 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_DSROLE_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_DSROLE_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
