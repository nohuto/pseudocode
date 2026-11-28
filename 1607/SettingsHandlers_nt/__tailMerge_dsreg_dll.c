/*
 * XREFs of __tailMerge_dsreg_dll @ 0x18001C3E0
 * Callers:
 *     __imp_load_DsrIsDeviceJoined @ 0x18001C3C0 (__imp_load_DsrIsDeviceJoined.c)
 *     __imp_load_DsrGetJoinInfo @ 0x18001C460 (__imp_load_DsrGetJoinInfo.c)
 *     __imp_load_DsrFreeJoinInfo @ 0x18001C480 (__imp_load_DsrFreeJoinInfo.c)
 *     __imp_load_NgcResetRegistration @ 0x18001C4A0 (__imp_load_NgcResetRegistration.c)
 *     __imp_load_DsrCanCurrentUserProvisionNgcKey @ 0x18001C4C0 (__imp_load_DsrCanCurrentUserProvisionNgcKey.c)
 *     __imp_load_NgcNeedProvisionForAccount @ 0x18001C4E0 (__imp_load_NgcNeedProvisionForAccount.c)
 *     __imp_load_NgcGetKeyId @ 0x18001C500 (__imp_load_NgcGetKeyId.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802D1E10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_dsreg_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_dsreg_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
