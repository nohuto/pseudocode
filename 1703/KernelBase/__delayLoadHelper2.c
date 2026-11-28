/*
 * XREFs of __delayLoadHelper2 @ 0x180070D50
 * Callers:
 *     __tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll @ 0x180086BD7 (__tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll @ 0x180086D8E (__tailMerge_ext_ms_win_kernel32_appcompat_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_string_l1_1_0_dll @ 0x180086ECE (__tailMerge_ext_ms_win_ntuser_string_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_file_l1_1_0_dll @ 0x180086FAE (__tailMerge_ext_ms_win_kernel32_file_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_datetime_l1_1_0_dll @ 0x1800870F6 (__tailMerge_ext_ms_win_kernel32_datetime_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_quirks_l1_1_0_dll @ 0x18008723E (__tailMerge_ext_ms_win_kernel32_quirks_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_quirks_l1_1_1_dll @ 0x1800872E7 (__tailMerge_ext_ms_win_kernel32_quirks_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_sidebyside_l1_1_0_dll @ 0x1800873F6 (__tailMerge_ext_ms_win_kernel32_sidebyside_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_mrmcorer_resmanager_l1_1_0_dll @ 0x1800874F3 (__tailMerge_ext_ms_win_mrmcorer_resmanager_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll @ 0x1800875D2 (__tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll @ 0x1800877AE (__tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_1_dll @ 0x180087857 (__tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_shell32_shellcom_l1_1_0_dll @ 0x180087A12 (__tailMerge_ext_ms_win_shell32_shellcom_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_ntmarta_l1_1_0_dll @ 0x180087A97 (__tailMerge_ext_ms_win_advapi32_ntmarta_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_security_capauthz_l1_1_1_dll @ 0x180087B76 (__tailMerge_ext_ms_win_security_capauthz_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_1_dll @ 0x180087C4A (__tailMerge_ext_ms_win_feclient_encryptedfile_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_security_efswrt_l1_1_1_dll @ 0x180087D5A (__tailMerge_ext_ms_win_security_efswrt_l1_1_1_dll.c)
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll @ 0x180087DEB (__tailMerge_api_ms_win_security_sddl_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appmodel_daxcore_l1_1_1_dll @ 0x18008843E (__tailMerge_ext_ms_win_appmodel_daxcore_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_errorhandling_l1_1_0_dll @ 0x180088536 (__tailMerge_ext_ms_win_kernel32_errorhandling_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernel32_registry_l1_1_0_dll @ 0x180088616 (__tailMerge_ext_ms_win_kernel32_registry_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_kernelbase_processthread_l1_1_0_dll @ 0x18008871F (__tailMerge_ext_ms_win_kernelbase_processthread_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_npusername_l1_1_0_dll @ 0x1800888EE (__tailMerge_ext_ms_win_advapi32_npusername_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appxdeploymentclient_appxdeploy_l1_1_0_dll @ 0x1800889C2 (__tailMerge_ext_ms_win_appxdeploymentclient_appxdeploy_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_1_dll @ 0x180088A96 (__tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_appxdeploymentclient_appxdeployonecore_l1_1_0_dll @ 0x180088B1B (__tailMerge_ext_ms_win_appxdeploymentclient_appxdeployonecore_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_com_psmregister_l1_2_2_dll @ 0x180088C3E (__tailMerge_ext_ms_win_com_psmregister_l1_2_2_dll.c)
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
