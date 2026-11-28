/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll @ 0x180169C40
 * Callers:
 *     __imp_load_SHStringFromGUIDW @ 0x180169C20 (__imp_load_SHStringFromGUIDW.c)
 *     __imp_load_ConnectToConnectionPoint @ 0x180169CC0 (__imp_load_ConnectToConnectionPoint.c)
 *     __imp_load_AssocQueryKeyW @ 0x180169CE0 (__imp_load_AssocQueryKeyW.c)
 *     __imp_load_PathIsDirectoryW @ 0x180169D00 (__imp_load_PathIsDirectoryW.c)
 *     __imp_load_SHGetFileDescriptionW @ 0x180169D20 (__imp_load_SHGetFileDescriptionW.c)
 *     __imp_load_PathFileExistsAndAttributesW @ 0x180169D40 (__imp_load_PathFileExistsAndAttributesW.c)
 *     __imp_load_AssocGetPerceivedType @ 0x180169D60 (__imp_load_AssocGetPerceivedType.c)
 *     __imp_load_PathFileExistsDefExtAndAttributesW @ 0x180169D80 (__imp_load_PathFileExistsDefExtAndAttributesW.c)
 *     __imp_load_PathFindOnPathExW @ 0x180169DA0 (__imp_load_PathFindOnPathExW.c)
 *     __imp_load_CharUpperNoDBCSW @ 0x180169DC0 (__imp_load_CharUpperNoDBCSW.c)
 *     __imp_load_PathFileExistsDefExtW @ 0x180169DE0 (__imp_load_PathFileExistsDefExtW.c)
 *     __imp_load_PathFindOnPathW @ 0x180169E00 (__imp_load_PathFindOnPathW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x180169E20 (__imp_load_FixSlashesAndColonW.c)
 *     __imp_load_SHFillRectClr @ 0x180169E40 (__imp_load_SHFillRectClr.c)
 *     __imp_load_SHSetWindowBits @ 0x180169E60 (__imp_load_SHSetWindowBits.c)
 *     __imp_load_IUnknown_Exec @ 0x180169E80 (__imp_load_IUnknown_Exec.c)
 *     __imp_load_IUnknown_HasFocusIO @ 0x180169EA0 (__imp_load_IUnknown_HasFocusIO.c)
 *     __imp_load_IUnknown_TranslateAcceleratorIO @ 0x180169EC0 (__imp_load_IUnknown_TranslateAcceleratorIO.c)
 *     __imp_load_PathIsDirectoryEmptyW @ 0x180169EE0 (__imp_load_PathIsDirectoryEmptyW.c)
 *     __imp_load_DoesStringRoundTripW @ 0x180169F00 (__imp_load_DoesStringRoundTripW.c)
 *     __imp_load_PathIsDirectoryA @ 0x180169F20 (__imp_load_PathIsDirectoryA.c)
 *     __imp_load_SHExpandEnvironmentStringsAlloc @ 0x180169F40 (__imp_load_SHExpandEnvironmentStringsAlloc.c)
 *     __imp_load_SHSetParentHwnd @ 0x180169F60 (__imp_load_SHSetParentHwnd.c)
 *     __imp_load_IUnknown_QueryStatus @ 0x1801745B0 (__imp_load_IUnknown_QueryStatus.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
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
