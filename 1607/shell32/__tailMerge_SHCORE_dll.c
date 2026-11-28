/*
 * XREFs of __tailMerge_SHCORE_dll @ 0x1801A6A30
 * Callers:
 *     __imp_load_SHGlobalCounterIncrement @ 0x1801A6A10 (__imp_load_SHGlobalCounterIncrement.c)
 *     __imp_load_IsNotifySuspended @ 0x1801A6AB0 (__imp_load_IsNotifySuspended.c)
 *     __imp_load_StrRetToBufW @ 0x1801A6AD0 (__imp_load_StrRetToBufW.c)
 *     __imp_load_PathBuildRootW @ 0x1801A6AF0 (__imp_load_PathBuildRootW.c)
 *     __imp_load_GUIDFromStringW @ 0x1801A6B10 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_StrRetToStrW @ 0x1801A6B30 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHCreateDirectoryExW @ 0x1801A6B50 (__imp_load_SHCreateDirectoryExW.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1801A6B70 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_SHLockShared @ 0x1801A6B90 (__imp_load_SHLockShared.c)
 *     __imp_load_SHUnlockShared @ 0x1801A6BB0 (__imp_load_SHUnlockShared.c)
 *     __imp_load_SHAllocShared @ 0x1801A6BD0 (__imp_load_SHAllocShared.c)
 *     __imp_load_SHFreeShared @ 0x1801A6BF0 (__imp_load_SHFreeShared.c)
 *     __imp_load_SHWindowsPolicy @ 0x1801A6C10 (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHGetObjectCompatFlags @ 0x1801A6C30 (__imp_load_SHGetObjectCompatFlags.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x1801A6C50 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x1801A6C70 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x1801A6C90 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_IUnknown_GetClassID @ 0x1801A6CB0 (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x1801A6CD0 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1801A6CF0 (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_ualstrcmpW @ 0x1801A6D10 (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_ProfferService @ 0x1801A6D30 (__imp_load_IUnknown_ProfferService.c)
 *     __imp_load_PathIsNetworkPathW @ 0x1801A6D50 (__imp_load_PathIsNetworkPathW.c)
 *     __imp_load_DriveType @ 0x1801A6D70 (__imp_load_DriveType.c)
 *     __imp_load_SHAnsiToUnicodeCP @ 0x1801A6D90 (__imp_load_SHAnsiToUnicodeCP.c)
 *     __imp_load_QuerySourceCreateFromKeyEx @ 0x1801A6DB0 (__imp_load_QuerySourceCreateFromKeyEx.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x1801A6DD0 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_SHWaitForSendMessageThread @ 0x1801A6DF0 (__imp_load_SHWaitForSendMessageThread.c)
 *     __imp_load_IsNetDrive @ 0x1801A6E10 (__imp_load_IsNetDrive.c)
 *     __imp_load_SHLoadRegUIStringW @ 0x1801A6E30 (__imp_load_SHLoadRegUIStringW.c)
 *     __imp_load_SHLockSharedEx @ 0x1801A6E50 (__imp_load_SHLockSharedEx.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x1801A6E70 (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_SHRegSetValue @ 0x1801A6E90 (__imp_load_SHRegSetValue.c)
 *     __imp_load_ualstrcpynW @ 0x1801A6EB0 (__imp_load_ualstrcpynW.c)
 *     __imp_load_SHCreateStreamOnDllResourceW @ 0x1801A6ED0 (__imp_load_SHCreateStreamOnDllResourceW.c)
 *     __imp_load_SHRegisterClassW @ 0x1801A6EF0 (__imp_load_SHRegisterClassW.c)
 *     __imp_load_SHGlobalCounterDecrement @ 0x1801A6F10 (__imp_load_SHGlobalCounterDecrement.c)
 *     __imp_load_SHIsEmptyStream @ 0x1801A6F30 (__imp_load_SHIsEmptyStream.c)
 *     __imp_load_IStream_WriteStrLong @ 0x1801A6F50 (__imp_load_IStream_WriteStrLong.c)
 *     __imp_load_IStream_ReadStrLong @ 0x1801A6F70 (__imp_load_IStream_ReadStrLong.c)
 *     __imp_load_StrRetToBSTR @ 0x1801A6F90 (__imp_load_StrRetToBSTR.c)
 *     __imp_load_ualstrlenW @ 0x1801A6FB0 (__imp_load_ualstrlenW.c)
 *     __imp_load_GetScaleFactorForWindow @ 0x1801A6FD0 (__imp_load_GetScaleFactorForWindow.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x1801A6FF0 (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHManagedCreateStreamOnFile @ 0x1801A7010 (__imp_load_SHManagedCreateStreamOnFile.c)
 *     __imp_load_CreateRandomAccessStreamOnFileWithOptions @ 0x1801A7030 (__imp_load_CreateRandomAccessStreamOnFileWithOptions.c)
 *     __imp_load_CreateRandomAccessStreamOnPlaceholderFile @ 0x1801A7050 (__imp_load_CreateRandomAccessStreamOnPlaceholderFile.c)
 *     __imp_load_CreateWritableSharedMemoryStream @ 0x1801A7070 (__imp_load_CreateWritableSharedMemoryStream.c)
 *     __imp_load_SHCreateOplockProvider @ 0x1801A7090 (__imp_load_SHCreateOplockProvider.c)
 *     __imp_load_MapWin32ErrorToSTG @ 0x1801A70B0 (__imp_load_MapWin32ErrorToSTG.c)
 *     __imp_load_SHManagedCreateFile @ 0x1801A70D0 (__imp_load_SHManagedCreateFile.c)
 *     __imp_load_SHGetValueGoodBootW @ 0x1801A70F0 (__imp_load_SHGetValueGoodBootW.c)
 *     __imp_load_SHGlobalCounterSetValue @ 0x1801B19E0 (__imp_load_SHGlobalCounterSetValue.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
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
