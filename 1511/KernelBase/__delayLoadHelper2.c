/*
 * XREFs of __delayLoadHelper2 @ 0x18006BC90
 * Callers:
 *     __tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll @ 0x18007A2B0 (__tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll @ 0x18007A600 (__tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_string_l1_1_0_dll @ 0x18007A810 (__tailMerge_ext_ms_win_ntuser_string_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_file_l1_1_0_dll @ 0x18007A980 (__tailMerge_ext_ms_win_kernel32_file_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_datetime_l1_1_0_dll @ 0x18007AAD0 (__tailMerge_ext_ms_win_kernel32_datetime_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_quirks_l1_1_0_dll @ 0x18007ABD0 (__tailMerge_ext_ms_win_kernel32_quirks_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_quirks_l1_1_1_dll @ 0x18007AD60 (__tailMerge_ext_ms_win_kernel32_quirks_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_sidebyside_l1_1_0_dll @ 0x18007AF10 (__tailMerge_ext_ms_win_kernel32_sidebyside_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_mrmcorer_resmanager_l1_1_0_dll @ 0x18007B140 (__tailMerge_ext_ms_win_mrmcorer_resmanager_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_0_dll @ 0x18007B2A0 (__tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_1_dll @ 0x18007B420 (__tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll @ 0x18007B570 (__tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll @ 0x18007B8D0 (__tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_1_dll @ 0x18007BA80 (__tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_shell32_shellcom_l1_1_0_dll @ 0x18007BC30 (__tailMerge_ext_ms_win_shell32_shellcom_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_ntmarta_l1_1_0_dll @ 0x18007BCD0 (__tailMerge_ext_ms_win_advapi32_ntmarta_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_security_capauthz_l1_1_0_dll @ 0x18007BDF0 (__tailMerge_ext_ms_win_security_capauthz_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_0_dll @ 0x18007BE90 (__tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_security_efswrt_l1_1_1_dll @ 0x18007C030 (__tailMerge_ext_ms_win_security_efswrt_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_errorhandling_l1_1_0_dll @ 0x18007C6C0 (__tailMerge_ext_ms_win_kernel32_errorhandling_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_registry_l1_1_0_dll @ 0x18007C810 (__tailMerge_ext_ms_win_kernel32_registry_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernelbase_processthread_l1_1_0_dll @ 0x18007CA60 (__tailMerge_ext_ms_win_kernelbase_processthread_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_npusername_l1_1_0_dll @ 0x18007CD80 (__tailMerge_ext_ms_win_advapi32_npusername_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appxdeploymentclient_appxdeploy_l1_1_0_dll @ 0x18007CE80 (__tailMerge_ext_ms_win_appxdeploymentclient_appxdeploy_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appxdeploymentclient_appxdeployonecore_l1_1_0_dll @ 0x18007CF20 (__tailMerge_ext_ms_win_appxdeploymentclient_appxdeployonecore_l1_1_0_dll.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall _delayLoadHelper2(PCIMAGE_DELAYLOAD_DESCRIPTOR DelayloadDescriptor, PIMAGE_THUNK_DATA ThunkAddress)
{
  return LdrResolveDelayLoadedAPI(
           &_ImageBase,
           DelayloadDescriptor,
           _pfnDefaultDliFailureHook2,
           (PDELAYLOAD_FAILURE_SYSTEM_ROUTINE)DelayLoadFailureHook,
           ThunkAddress,
           _ResolveDelayLoadedAPIFlags);
}
