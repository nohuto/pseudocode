/*
 * XREFs of SetFileInformationByHandle_0 @ 0x180167D12
 * Callers:
 *     ??$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@?A0xb1156112@@YAJPEAXPEAU_FILE_RENAME_INFO@@KK@Z @ 0x18057B1FC (--$_SetFileInformationByHandleInternal@$02U_FILE_RENAME_INFO@@@-A0xb1156112@@YAJPEAXPEAU_FILE_RE.c)
 *     CreateFileWithUsnSourceInfo @ 0x18057B370 (CreateFileWithUsnSourceInfo.c)
 *     DeleteFileWithUsnSourceInfo @ 0x18057B5D8 (DeleteFileWithUsnSourceInfo.c)
 *     SetFileAttributesWithUsnSourceInfoByHandle @ 0x18057B868 (SetFileAttributesWithUsnSourceInfoByHandle.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileInformationByHandle_0(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  return SetFileInformationByHandle(hFile, FileInformationClass, lpFileInformation, dwBufferSize);
}
