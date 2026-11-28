/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll @ 0x18010AE01
 * Callers:
 *     __imp_load_SHStringFromGUIDW @ 0x18010ADF5 (__imp_load_SHStringFromGUIDW.c)
 *     __imp_load_SHSetWindowBits @ 0x18010AE7A (__imp_load_SHSetWindowBits.c)
 *     __imp_load_ConnectToConnectionPoint @ 0x18010AE86 (__imp_load_ConnectToConnectionPoint.c)
 *     __imp_load_AssocQueryKeyW @ 0x18010AE92 (__imp_load_AssocQueryKeyW.c)
 *     __imp_load_PathIsDirectoryW @ 0x18010AE9E (__imp_load_PathIsDirectoryW.c)
 *     __imp_load_IUnknown_Exec @ 0x18010AEAA (__imp_load_IUnknown_Exec.c)
 *     __imp_load_IUnknown_HasFocusIO @ 0x18010AEB6 (__imp_load_IUnknown_HasFocusIO.c)
 *     __imp_load_IUnknown_TranslateAcceleratorIO @ 0x18010AEC2 (__imp_load_IUnknown_TranslateAcceleratorIO.c)
 *     __imp_load_SHGetFileDescriptionW @ 0x18010AECE (__imp_load_SHGetFileDescriptionW.c)
 *     __imp_load_PathFileExistsAndAttributesW @ 0x18010AEDA (__imp_load_PathFileExistsAndAttributesW.c)
 *     __imp_load_AssocGetPerceivedType @ 0x18010AEE6 (__imp_load_AssocGetPerceivedType.c)
 *     __imp_load_PathFileExistsDefExtAndAttributesW @ 0x18010AEF2 (__imp_load_PathFileExistsDefExtAndAttributesW.c)
 *     __imp_load_PathFindOnPathExW @ 0x18010AEFE (__imp_load_PathFindOnPathExW.c)
 *     __imp_load_PathFileExistsDefExtW @ 0x18010AF0A (__imp_load_PathFileExistsDefExtW.c)
 *     __imp_load_PathFindOnPathW @ 0x18010AF16 (__imp_load_PathFindOnPathW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x18010AF22 (__imp_load_FixSlashesAndColonW.c)
 *     __imp_load_SHFillRectClr @ 0x18010AF2E (__imp_load_SHFillRectClr.c)
 *     __imp_load_PathIsDirectoryEmptyW @ 0x18010AF3A (__imp_load_PathIsDirectoryEmptyW.c)
 *     __imp_load_DoesStringRoundTripW @ 0x18010AF46 (__imp_load_DoesStringRoundTripW.c)
 *     __imp_load_PathIsDirectoryA @ 0x18010AF52 (__imp_load_PathIsDirectoryA.c)
 *     __imp_load_SHExpandEnvironmentStringsAlloc @ 0x18010AF5E (__imp_load_SHExpandEnvironmentStringsAlloc.c)
 *     __imp_load_SHSetParentHwnd @ 0x18010AF6A (__imp_load_SHSetParentHwnd.c)
 *     __imp_load_IUnknown_QueryStatus @ 0x18010FFC7 (__imp_load_IUnknown_QueryStatus.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B3D90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_ie_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
