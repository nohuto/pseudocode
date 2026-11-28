/*
 * XREFs of __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x14002A620
 * Callers:
 *     __imp_load_UMgrSetCachedCredentials @ 0x14002A600 (__imp_load_UMgrSetCachedCredentials.c)
 *     __imp_load_UMgrInformUserLogoff @ 0x14002A6A0 (__imp_load_UMgrInformUserLogoff.c)
 *     __imp_load_UMgrLogonUser @ 0x14002A6C0 (__imp_load_UMgrLogonUser.c)
 *     __imp_load_UMgrInformUserLogon @ 0x14002A6E0 (__imp_load_UMgrInformUserLogon.c)
 *     __imp_load_UMgrLaunchShellInfrastructureHost @ 0x14002A700 (__imp_load_UMgrLaunchShellInfrastructureHost.c)
 *     __imp_load_UMgrSetShellInformation @ 0x14002A720 (__imp_load_UMgrSetShellInformation.c)
 *     __imp_load_UMgrGetCachedCredentials @ 0x14002A740 (__imp_load_UMgrGetCachedCredentials.c)
 *     __imp_load_UMgrFreeUserCredentials @ 0x14002A760 (__imp_load_UMgrFreeUserCredentials.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14000B340 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_usermgr_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
