/*
 * XREFs of __tailMerge_DSROLE_dll @ 0x18001A360
 * Callers:
 *     __imp_load_DsRoleGetPrimaryDomainInformation @ 0x18001A340 (__imp_load_DsRoleGetPrimaryDomainInformation.c)
 *     __imp_load_DsRoleFreeMemory @ 0x18001A3E0 (__imp_load_DsRoleFreeMemory.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802D1E10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_DSROLE_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_DSROLE_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
