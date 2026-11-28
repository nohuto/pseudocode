/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_0_dll @ 0x18007B2A0
 * Callers:
 *     __imp_load_WerRegisterMemoryBlockWorker @ 0x18007B280 (__imp_load_WerRegisterMemoryBlockWorker.c)
 *     __imp_load_WerUnregisterRuntimeExceptionModuleWorker @ 0x18007B320 (__imp_load_WerUnregisterRuntimeExceptionModuleWorker.c)
 *     __imp_load_WerRegisterFileWorker @ 0x18007B340 (__imp_load_WerRegisterFileWorker.c)
 *     __imp_load_WerUnregisterFileWorker @ 0x18007B360 (__imp_load_WerUnregisterFileWorker.c)
 *     __imp_load_WerUnregisterMemoryBlockWorker @ 0x18007B380 (__imp_load_WerUnregisterMemoryBlockWorker.c)
 *     __imp_load_GetApplicationRestartSettingsWorker @ 0x18007B3A0 (__imp_load_GetApplicationRestartSettingsWorker.c)
 *     __imp_load_WerRegisterRuntimeExceptionModuleWorker @ 0x18007B3C0 (__imp_load_WerRegisterRuntimeExceptionModuleWorker.c)
 *     __imp_load_GetApplicationRecoveryCallbackWorker @ 0x18007B3E0 (__imp_load_GetApplicationRecoveryCallbackWorker.c)
 *     __imp_load_WerpNotifyLoadStringResourceWorker @ 0x18007B4A0 (__imp_load_WerpNotifyLoadStringResourceWorker.c)
 *     __imp_load_WerpNotifyUseStringResourceWorker @ 0x18007B4C0 (__imp_load_WerpNotifyUseStringResourceWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006BC90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_windowserrorreporting_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_windowserrorreporting_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
