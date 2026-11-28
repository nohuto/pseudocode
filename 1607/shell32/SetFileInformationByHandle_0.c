/*
 * XREFs of SetFileInformationByHandle_0 @ 0x1801A5202
 * Callers:
 *     DeleteFileWithUsnSourceInfo @ 0x180554B5C (DeleteFileWithUsnSourceInfo.c)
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
