/*
 * XREFs of __tailMerge_SHCORE_dll @ 0x1801D7B20
 * Callers:
 *     __imp_load_GetScaleFactorForWindow @ 0x1801D7B00 (__imp_load_GetScaleFactorForWindow.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x1801D7BA0 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_PhysicalRectFromScaledRect @ 0x1801D7BC0 (__imp_load_PhysicalRectFromScaledRect.c)
 *     __imp_load_GetOverrideScaleFactorForWindow @ 0x1801D7BE0 (__imp_load_GetOverrideScaleFactorForWindow.c)
 *     __imp_load_GetSystemScaleFactorForWindow @ 0x1801D7C00 (__imp_load_GetSystemScaleFactorForWindow.c)
 *     __imp_load_SHAllocShared @ 0x1801D7C20 (__imp_load_SHAllocShared.c)
 *     __imp_load_IUnknown_GetClassID @ 0x1801D7C40 (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x1801D7C60 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x1801D7C80 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_SHWindowsPolicy @ 0x1801D7CA0 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHRegSetValue @ 0x1801D7CC0 (__imp_load_SHRegSetValue.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x1801D7CE0 (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHAnsiToUnicodeCPAlloc @ 0x1801D7D00 (__imp_load_SHAnsiToUnicodeCPAlloc.c)
 *     __imp_load_SHUnicodeToAnsiCPAlloc @ 0x1801D7D20 (__imp_load_SHUnicodeToAnsiCPAlloc.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x1801D7D40 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1801D7D60 (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_ScaleAndMapRelativeRectForDevice @ 0x1801D7D80 (__imp_load_ScaleAndMapRelativeRectForDevice.c)
 *     __imp_load_ScaleRelativePixelsForDevice @ 0x1801D7DA0 (__imp_load_ScaleRelativePixelsForDevice.c)
 *     __imp_load_SHCreateReadOnlySharedMemoryStream @ 0x1801D7DC0 (__imp_load_SHCreateReadOnlySharedMemoryStream.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1801D7DE0 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_ualstrcmpW @ 0x1801D7E00 (__imp_load_ualstrcmpW.c)
 *     __imp_load_GUIDFromStringW @ 0x1801D7E20 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_PathIsNetworkPathW @ 0x1801D7E40 (__imp_load_PathIsNetworkPathW.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x1801D7E60 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_PhysicalRectFromRelativeRectWithScales @ 0x1801D7E80 (__imp_load_PhysicalRectFromRelativeRectWithScales.c)
 *     __imp_load_ualstrlenW @ 0x1801D7EA0 (__imp_load_ualstrlenW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SHCORE_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_SHCORE_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
